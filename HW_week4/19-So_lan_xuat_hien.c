#include <stdio.h>

long long temp[100005];

void merge(long long arr[], int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;

    // Gop 2 nua vao mang temp theo thu tu tang dan
    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        }

        else {
            temp[k++] = arr[j++];
        }
    }

    // Dua cac phan tu con sot lai nua trai vao temp
    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    // Dua cac phan tu con sot lai nua trai vao temp
    while (j <= right) {
        temp[k++] = arr[j++];
    }

    // Copy lai cac phan tu da sap xep tu temp sang mang arr goc
    for (i = left; i <= right; i++) {
        arr[i] = temp[i];
    }
}

void mergeSort(long long arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        // Goi de quy chia doi mang
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // Tron 2 mang con lai voi nhau
        merge(arr, left, mid, right);
    }
}

int main() {
    int n;
    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    long long arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    mergeSort(arr, 0, n - 1);

    // B1: Duyet qua mang de dem so luong gia tri khac nhau (m)
    int m = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[i - 1]) {
            m++;
        }
    }

    printf("%d\n", m);

    // B2: Dem tan suat xuat hien dua vao phan tu dung lien ke
    int count = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            count++;
        }
        else {
            printf("%lld %d\n", arr[i - 1], count);
            count = 1;
        }
    }

    printf("%lld %d\n", arr[n - 1], count);

    return 0;
}