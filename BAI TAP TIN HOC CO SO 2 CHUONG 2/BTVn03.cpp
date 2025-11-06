#include<stdio.h>

int main(){
	int sumOdd;
	int size;
	printf("Nhap vao so luong phan tu cua mang: ");
	scanf("%d",&size);
	int numbers[size];
	for(int i =0;i<size;i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	for(int i = 0;i<size;i++){
		if(numbers[i] % 2 != 0){
			sumOdd ++;
		}
	}
	printf("Tong cac so le la: %d",sumOdd);
	
}
