#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int searchElement(int arr[], int n, int value){
	for(int i = 0; i < n; i++){
		if(arr[i] == value){
			return 1;
		}
	}
	return -1;
}
int main(){
	int arr[100], n, value;
	do{
		printf("Nhap so pha tu trong mang: ");
		scanf("%d", &n);
		
		if(n <= 0|| n > 100){
			
			printf("Loi!");
		}
	}while(n <= 0 || n > 100);
	printf("Nhap mang:\n");
	for(int i = 0; i < n; i++){
		printf("arr[%d]= ", i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap gia tri can tim: ");
	scanf("%d", &value);
	int result = searchElement(arr, n, value);
	if(result != -1){
		printf("Gia tri %d dc tim thay ", value);
	}else{
		printf("Khong tim thay %d trong mang",value);
	}

return 0;
}

