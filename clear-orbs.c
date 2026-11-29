#include<stdio.h>
#include<stdlib.h>
#include<string.h>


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

    }
    free(input_string); // free the allocated memory    
}