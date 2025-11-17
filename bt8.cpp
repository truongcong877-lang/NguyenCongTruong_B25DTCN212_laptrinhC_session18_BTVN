#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int main() {
    char inputString[100], reverseString[100];
    char *ptrInput, *ptrReverse;
    int length, i;
    printf("Nhap vao chuoi bat ky: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    length = strlen(inputString);
    ptrInput = inputString + length - 1; 
    ptrReverse = reverseString;          
    for (i = 0; i < length; i++) {
        *ptrReverse = *ptrInput;  
        ptrReverse++;
        ptrInput--;
    }
    *ptrReverse = '\0';  
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

