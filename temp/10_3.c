#include <stdio.h>

int abs (int x) {
    if (x < 0) return -x;
    return x;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort_asc(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if(arr[i] > arr[j]) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

void sort_desc(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

void sort_desc_abs(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (abs(arr[i]) < abs(arr[j])) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}
void in_mang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int main() {
    int n;
    scanf("%d", &n);

    if (n > 10) return 0;

    int arr[n];

    int i;

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Mang nhap vao: ");
    in_mang(arr, n);

    printf("Sap xep tang dan: ");
    sort_asc(arr, n);
    in_mang(arr, n);

    printf("Sap xep giam dan: ");
    sort_desc(arr, n);
    in_mang(arr, n);

    printf("Sap xep giam dan theo tri tuyet doi: ");
    sort_desc_abs(arr, n);
    in_mang(arr, n);

    return 0;
}