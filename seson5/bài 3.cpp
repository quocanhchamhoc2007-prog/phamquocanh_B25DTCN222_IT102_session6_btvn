#include<stdio.h>
int main(){
	int n;
	int sum = 0;
	
	

	printf("vui long nhap n :");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum +=i;
	}
	printf("tong bang : %d\n",sum);
	return 0 ;
}
