#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}
int main(){
	int a = 5;
	int b = 10;
	printf("Truoc khi hoan doi: a = %d, b = %d", a, b);
	swap(&a, &b);
	printf("\nSau khi hoan doi: a = %d, b = %d", a, b);

return 0;
}

