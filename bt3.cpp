#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void sum(int x, int y, int *res){
	*res = x + y;
}
int main(){
	int x;
	int y;
	int result = 0;
	printf("Nhap so thu nhat: ");
	scanf("%d",&x);
	printf("Nhap so thu hai: ");
	scanf("%d",&y);
	sum(x, y, &result);
	printf("Tong cua %d va %d la: %d", x, y, result);

return 0;
}

