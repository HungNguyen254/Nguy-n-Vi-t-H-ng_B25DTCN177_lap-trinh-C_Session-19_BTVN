#include <stdio.h>

void countEvenodd(int *array, int *number, int *even, int *odd) {
    *even = 0;
    *odd = 0;

    for (int i = 0; i < *number; i++) {
        if (array[i] % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}

int main() {
    int number;
    int even, odd;
    int array[100];
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &number);
    for (int i = 0; i < number; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &array[i]);
    }
    countEvenodd(array,&number, &even, &odd);
    printf("\nSo chan: %d\n", even);
    printf("So le:%d\n", odd);
}

