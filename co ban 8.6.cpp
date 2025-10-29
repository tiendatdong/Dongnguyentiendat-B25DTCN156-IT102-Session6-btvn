#include<stdio.h>
#include<math.h>
int c;
int timUCLN(int a,int b){
while(b != 0){
	int value = b;
	b = a % b;
	a = value;
}
return a;
}
int timBCNN(int a,int b){
	c = (a * b) / timUCLN(a,b);
}
int main(){
	int a,b;
	printf("nhap hai so a va b la: ");
	scanf("%d%d",&a,&b);
	int c = timBCNN(a,b);
	printf("boi chung nho nhat cua %d va %d la: %d\n",a,b,c);
	return 0;
}


