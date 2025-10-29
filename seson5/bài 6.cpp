#include<stdio.h>
#include<stdlib.h>
int main(){
	int a;
	int b ;
	int luachon;
	printf("vui long nhap a :");
	scanf("%d",&a);
	printf("vui long nhap b :");
	scanf("%d",&b);
	do{
		printf("**************lua chon chuc nang \n **********");
		printf("\n1. Tong 2 so");
		printf("\n2. Hieu 2 so");
		printf("\n3. Tich 2 so");
		printf("\n4. Thuong 2 so");
		printf("\n5. thoat ");
		printf("vui long nhap lua chon cua ban :");
		scanf("%d",&luachon);
		switch(luachon){
			case 1:{
				int tong = a+b;
				printf("\ntong cua hai so là :%d",tong);
				break;
			}
			case 2:{
				int hieu = a - b;
				printf("\nhieu cua hai so la :%d",hieu);
				break;
			}
			case 3 :{
				int tich = a*b ;
				printf("\ntich cua hai so la : %d",tich);
				break ;
			}
			case 4:{
				int thuong = a / b ;
				printf("\n thuong cua hai so la :%d",thuong);
				break;
			}
			case 5 :{
				printf("thoát ");
			}
			default :{
				printf("loi chuong trinh ");
				exit(0);
			}
			}
	}	while(1);
	}
	
			
	

			
