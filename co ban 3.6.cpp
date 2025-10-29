#include<stdio.h>
#include<math.h>
int main(){
	int n,sum = 0,i = 1;
	printf("nhap mot so nguyen duong n: ");
	scanf("%d",&n);
	while(i <= n){
	sum+=i;
	i++;
	}
	printf("tong la: %d\n",sum);
	return 0;
}


