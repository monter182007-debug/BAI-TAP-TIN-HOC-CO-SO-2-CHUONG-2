#include<stdio.h>
#include<stdlib.h>
int main(){
	int sum,difference,product;
	int a , b,choice;
	printf("Nhap vao so thu 1: ");
	scanf("%d",&a);
	printf("Nhap vao so thu 2: ");
	scanf("%d",&b);
	
		printf("*****************MENU*********************");
		printf("\n1. Tong 2 so");
		printf("\n2. Hieu 2 so");
		printf("\n3. Tich 2 so");
		printf("Nhap vao lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				sum = a+b;
				printf("Tong 2 so la: %d",sum);
				break;
			case 2:
				difference = a - b;
				printf("Hieu 2 so la: %d",difference);
				break;
			case 3:
				product = a * b;
				printf("Tich 2 so la: %d",product);
				break;
			case 4:
				exit(0);	
		
		}
		}

