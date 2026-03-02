#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 200

int sumDigitChar(char str[]); 
int main() {
    char text[MAX];
    int sum;
    printf("Enter input: ");
    fgets(text, MAX, stdin);
    sum = sumDigitChar(text);
    printf("Sum of digit char: %d\n", sum);
    return 0;
}

int sumDigitChar(char str[]) {
    int sum = 0;
    int i;
    for(i = 0; str[i] != '\0'; i++) {
        if(isdigit(str[i])) {
            sum += str[i] - '0';
        }
    }
    return sum;
}
