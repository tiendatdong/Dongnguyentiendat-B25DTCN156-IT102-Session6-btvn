#include<stdio.h>
#include<math.h>
int main(){
	int d1,d2,d3,d4;
	int number;
	printf("nhap mot so number bat ky: ");
	scanf("%d",&number);
	d4 = number % 10;
	d3 = (number / 10) % 10;
	d2 = (number / 100) % 10;
	d1 = number / 1000;
	printf("cac chu so trong so do la: %d,%d,%d,%d\n",d1,d2,d3,d4);
	return 0; 
}



