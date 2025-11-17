#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int main(){
	int x = 5;
	int *ptr = &x;
	printf("Dia chi cua x: %p\n", (void*)ptr);
	printf("Gia tri cua con tro: %d\n", *ptr);
	*ptr = 10;
	printf("Gia tri x hien tai: %d\n", x);

return 0;
}

