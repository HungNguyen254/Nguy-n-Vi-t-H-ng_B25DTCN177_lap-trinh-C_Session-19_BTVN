#include <stdio.h>
void findMax (int *array,int *size){
	int max;
	int i;
	max = array [0];
	for (i=0;i<*size;i++){
		if (max<array[i]){
		max=array[i];
	}
	}
	printf("So lon nhat trong mang:%d",max);
}
int main() {
	int array[100];
	int size;
	int i;
	int max;
	printf("nhap phan tu mang:");
	scanf("%d",&size);
	for (i=0;i<size;i++){
		printf("Array[%d]:",i);
		scanf("%d",&array[i]);
	}
	findMax(array,&size);
}
