#include<stdio.h>
#include<string.h>

int main(void) {
    
    char *input_string = malloc(sizeof(char)*1000000000);
    if (input_string == NULL) {
        return 1;
    }
    
    if (input_string != NULL) { 
        while(scanf("%999999999s", input_string) != EOF) {
            int r_count = 0;
            for (int i =0; i<strlen(input_string); i++) {
                if (input_string[i] =='r' || input_string[i] == 'R' ) {
                    r_count += 1;
                }
            }
            printf("%d\n", r_count);
        }
    } else {
        printf("%d", 0);
    }
    free(input_string);
    return 0;
}