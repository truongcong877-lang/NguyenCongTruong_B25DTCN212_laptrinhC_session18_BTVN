#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void insertElement(int arr[], int *n, int pos, int newValue) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = newValue;
    (*n)++; 
}

int main() {
    int arr[100], n, pos, newValue;
    do {
        printf("Nhap so phan tu trong mang: ");
        scanf("%d", &n);
        if (n <= 0 || n > 100)
            printf("So phan tu khong hop le! Hay nhap lai.\n");
    } while (n <= 0 || n > 100);
    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap vi tri can chen (0 - %d): ", n);
    scanf("%d", &pos);
    printf("Nhap gia tri moi: ");
    scanf("%d", &newValue);
    insertElement(arr, &n, pos, newValue);
    printf("Mang sau khi chen:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

