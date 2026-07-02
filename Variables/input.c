#include <stdio.h>
#include <stdlib.h>

int main() {
    
    // Number input 
    //int number; 
    //printf("Enter a number: ");
    //scanf("%d", &number);   // number size must be less than 10 digits to avoid buffer overflow. 
    //printf("You entered: %d\n", number);
    
    // String input
    //char input[10];
    //printf("Enter some text: ");
    //fgets(input, sizeof(input), stdin);  // stdin: usually the keyboard. fgets reads a line from the specified stream and stores it into the string.

    // Using scanf for string input can lead to buffer overflow if the input exceeds the allocated size. It's safer to use fgets.
    //scanf("%s", &input); 
    
    //printf("You entered: %s", input);
    
    // String to integer conversion without error checking
    //char str[20];
    //int num;
    //printf("Enter a number: ");
    //fgets(str, sizeof(str), stdin);
    //num = atoi(str);
    //printf("You entered: %d\n", num);

    // String to integer conversion with error checking
    char *endptr;
    char str[20];
    printf("Enter a number: ");
    fgets(str, sizeof(str), stdin);
    int num = strtol(str, &endptr, 10);
    printf("You entered: %d\n", num);

    return 0;
}