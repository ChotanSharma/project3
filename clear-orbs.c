#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char *insert_orb(char *input_string, int position, char color) {
    int length = strlen(input_string);
    if (position < 0 || position > length) {
        return NULL; // return NULL for error if position is out of bounds
    }
    // shift characters to the right to make space for the new orb
    for (int i = length; i >= position; i--) {
        input_string[i + 1] = input_string[i];
    }
    input_string[position] = color; // insert the new orb at the specified position
    return input_string; 
}

// Remove consecutive groups of 3 or more orbs
void cascading_delete(char *orbs, int index) {

    while (1) {

        int length = strlen(orbs);

        if (index < 0 || index >= length) {
            break;
        }

        char target = orbs[index];

        // Find the left boundary
        int left = index;

        while (left > 0 && orbs[left - 1] == target) {
            left--;
        }

        // Find the right boundary
        int right = index;

        while (right < length - 1 &&
               orbs[right + 1] == target) {
            right++;
        }

        // Calculate the group size
        int count = right - left + 1;

        // Stop if the group contains fewer than 3 orbs
        if (count < 3) {
            break;
        }

        // Delete the group
        memmove(orbs + left,
                orbs + right + 1,
                strlen(orbs + right + 1) + 1);

        // Check whether the remaining string is empty
        int new_length = strlen(orbs);

        if (new_length == 0) {
            break;
        }

        // Check whether the deletion joined two same-color groups
        if (left == 0 || left >= new_length) {
            break;
        }

        if (orbs[left - 1] != orbs[left]) {
            break;
        }

        // Check the newly joined group
        index = left;
    }
}


int main(void) {
    //variable declarations
    char *input_string = malloc(sizeof(char)*1000000000); // allocate memory for input string   
    //check if memory allocation was successful
    if (input_string == NULL) {
        return 1;
    }
    char input[100]; // create an array to store the input string
    int position; // declare an integer variable to store the position
    char color; // declare a character variable to store the color
    //read input until EOF
    while(fgets(input_string, 1000000000, stdin) != NULL) {
        // Remove newline from the orb string
        input_string[strcspn(input_string, "\r\n")] = '\0';
        
        if (fgets(input, sizeof(input), stdin) == NULL) {
            break; // exit the loop if fgets fails
        }

        printf("You inserted string is:%s", input_string); // print the input string
        if (sscanf(input, "%d %c", &position, &color) == 2) {
            printf("The position of the orb is: %d\n", position);
            printf("The color of the orb is: %c\n", color);
        }

        char *new_string = insert_orb(input_string, position, color); // create a new string to store the modified input string
        
        printf("The new string after inserting the orb is: %s\n", new_string); // print the modified input string
        // Perform cascading deletion
        cascading_delete(new_string, position - 1);

        printf("After deletion: %s\n", new_string);
        printf("%ld\n", strlen(new_string)); // print the length of the modified input string
        free(new_string); // free the allocated memory for the new string
    }
    free(input_string); // free the allocated memory    
}