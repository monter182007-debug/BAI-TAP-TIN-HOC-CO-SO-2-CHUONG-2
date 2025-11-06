#include<stdio.h>

int main(){
	int age = 25;
	char name[100];
	printf("Nhap ten: ");
	scanf("%s", name);
	printf("Nhap tuoi: \n");
	scanf("%d",&age);
	printf("Ten cua ban %s,ban %d tuoi\n",name,age);
	
}
