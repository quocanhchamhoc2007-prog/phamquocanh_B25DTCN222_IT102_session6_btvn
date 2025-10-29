#include<stdio.h>
int main (){
	int i , number , x ;
	printf("vui long nhap so 1 -10 :");
	scanf("%d",&number);
	printf("************bang cuu chuong*************");
	for(i=0;i<=10;i++){
		x = number *i;
		printf("\n%d x %d =%d",number,i,x);
	}
}
