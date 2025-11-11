#include <stdio.h>

void scanArr (int arr[], int size);
int searchMax (int arr[], int size);

int main(){
	int arr[100], size;
	printf("moi nhap so luong phan tu mang \n");
	scanf("%d", &size);
	scanArr (arr, size);
	int max = searchMax (arr, size);
	printf("gia tri max trong mang la %d ", max);
	
	return 0;
}

void scanArr (int arr[], int size){
	int i;
	for(i = 0; i < size; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
}

int searchMax (int arr[], int size){
	int i, max = arr[0];
	for(i = 0; i < size; i++){
		if(arr[i] > max){
			max = arr[i];
		}
	}
	return max;
}
