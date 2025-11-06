#include<stdio.h>

int main(){
	int age;
	printf("Nhap vao do tuoi cua cac ban: ");
	scanf("%d",&age);
	if(age <= 12){
		printf("Tre em\n");
	}else if(age < 18){
		printf("Than thieu nien\n");
	}else if(age <60){
		printf("Nguoi lon\n");
	}else{
		printf("Nguoi cao tuoi\n");
	}
}
