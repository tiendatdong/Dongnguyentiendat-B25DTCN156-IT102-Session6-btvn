#include<stdio.h>
#include<math.h>
int main(){
	int n,i = 1,ct;
	do{
		printf("nhap mot so nguyen n: ");
		scanf("%d",&n);
	} while(n < 1 || n > 10);
	    while(i <= 10){
	    ct = n * i;
	    printf("bang cuu chuong so %d la: %d * %d = %d\n",n,n,i,ct);
	    i++;
	}
	    return 0;
}


