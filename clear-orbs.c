#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char *insert_orb(char *input_string, int position, char color) {
    int length = strlen(input_string);
    if (position < 0 || position > length) {
        return 'Error input'; // return 'E' for error if position is out of bounds
    }
    // shift characters to the right to make space for the new orb
    for (int i = length; i >= position; i--) {
        input_string[i + 1] = input_string[i];
    }
    input_string[position] = color; // insert the new orb at the specified position
    return input_string; 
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
    }
    free(input_string); // free the allocated memory    
}