#include<stdio.h>
#include<string.h>

int main() {
    int str[100];
    int length = 0;
    int *p;

    printf("Enter any string: ");
    scanf("%d", &str);

    p = str;

    for(int i = 0; i < str; i++) {
        length++;
        p++;
    }

    printf("Length of string is: %d", length);

    return 0;
}