#include<stdio.h>
#include<math.h>
int timUCLN(int a,int b){
while (b != 0) {
	int value = b;
	b = a % b;
	a = value;
}
return a;
}
int main(){
	int a,b;
	printf("nhap hai so a va b la: ");
	scanf("%d%d",&a,&b);
	int UCLN = timUCLN(a, b);
	printf("uoc chung lon nhat cua %d va %d la: %d\n",a,b,UCLN);
	return 0;
}


