//ex 17. sort an array
//https://codeforwin.org/c-programming/c-program-sort-array-using-pointers

#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int sarr[MAX];

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int *arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;   
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quicksort(int *arr, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(arr,low,high);
        quicksort(arr,low,pivotIndex-1);
        quicksort(arr,pivotIndex+1,high);
    }
    return;
}

int main(void) {
    int i,n;
    int *p = sarr;
    printf("nhap so phan tu: ");
    scanf("%d",&n);

    for (i=0; i<n ; i++) {
        printf("nhap arr[%d] = ",i+1);
        scanf("%d",p);
        p++;
    }

    p = sarr;
    quicksort(sarr,0,n-1);

    printf("mang sau sap xep: \n");
    for (i=0; i<n; i++) {
        printf("%d ",*p);
        p++;
    }
    return 0;
}