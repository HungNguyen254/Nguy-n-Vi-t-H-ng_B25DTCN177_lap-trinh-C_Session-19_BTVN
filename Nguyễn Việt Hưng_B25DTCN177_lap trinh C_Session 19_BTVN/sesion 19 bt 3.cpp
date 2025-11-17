#include <stdio.h>
void Avg (int *array,int *size){
	int sum=0;
	int avg=0;
	int i;
	for (int i=0;i<*size;i++){
		sum += array[i];
	}
	avg = sum/(*size);
	printf("trung binh cua mang la:%d",avg);
}
int main () {
	int array[100];
	int size;
	int i;
	printf("nhap phan tu mang:");
	scanf("%d",&size);
	for (i=0;i<size;i++){
		printf("Array[%d]:",i);
		scanf("%d",&array[i]);
	}
	Avg(array,&size);
}
