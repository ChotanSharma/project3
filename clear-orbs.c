#include<stdio.h>
#include<string.h>


int main(void) {
    # variable declarations
    char *input_string = malloc(sizeof(char)*1000000000); // allocate memory for input string   
    # check if memory allocation was successful
    if (input_string == NULL) {
        return 1;
    }
    int position; // declare an integer variable to store the position
    char color; // declare a character variable to store the color

    # read input until EOF
    
}