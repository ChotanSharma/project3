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
    //read input until EOF
    while(fgets(input_string, 1000000000, stdin) != NULL) {
        //check if the input string is not empty
        if (fgets(input_string, 1000000000, stdin) == NULL) {
            break; // exit the loop if input string is empty
        }
        printf("%s", input_string); // print the input string

        char input[100]; // create an array to store the input string
        int position; // declare an integer variable to store the position
        char color; // declare a character variable to store the color
        if (sscanf(input, "%d %c", &position, &color) == 2) {
            //check if the color is 'r' or 'R'
            if (color == 'r' || color == 'R') {
                printf("%d\n", position); // print the position if color is 'r' or 'R'
            }
        }
    }
}