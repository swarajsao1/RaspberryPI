#include <stdio.h>

int main() {
    
    //int number;
    //printf("Enter a number: ");
    //scanf("%d", &number);
    //printf("You entered: %d\n", number);
    
    char input[10];
    printf("Enter some text: ");
    scanf("%s", &input);
    fgets(input, sizeof(input), stdin);
    //printf("You entered: %s", input);
    
    return 0;
}