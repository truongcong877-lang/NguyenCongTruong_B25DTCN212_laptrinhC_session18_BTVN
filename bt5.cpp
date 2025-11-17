#include <stdio.h>

void updateElement(int arr[], int n, int pos, int newValue){
    if(pos >= 0 && pos < n){
        arr[pos] = newValue;
    } else {
        printf("Vi tri khong hop le!\n");
    }
}

int main(){
    int arr[100];
    int n, position, newValue;
    do {
        printf("Nhap so phan tu trong mang: ");
        scanf("%d", &n);
        if(n <= 0 || n > 100){
            printf("Loi! So phan tu phai tu 1 den 100.\n");
        }
    } while(n <= 0 || n > 100);
    printf("Nhap cac phan tu trong mang:\n");
    for(int i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap vi tri can cap nhat (0 - %d): ", n - 1);
    scanf("%d", &position);
    printf("Nhap gia tri moi: ");
    scanf("%d", &newValue);
    updateElement(arr, n, position, newValue);
    printf("Mang sau khi cap nhat: ");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

