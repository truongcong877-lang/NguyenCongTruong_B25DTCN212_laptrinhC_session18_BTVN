#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void deleteElement(int arr[], int *n, int position) {
    if (position < 0 || position >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = position; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--; 
}
int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int position;
    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nNhap vi tri can xoa (0-%d): ", n - 1);
    scanf("%d", &position);
    deleteElement(arr, &n, position);
    printf("Mang sau khi xoa: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

