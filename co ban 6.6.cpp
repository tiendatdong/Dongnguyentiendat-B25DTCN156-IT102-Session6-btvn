#include<stdio.h>
#include<math.h>
#define cn chucnang
int main(){
	int cn;
	float a,b,tong,hieu,tich,thuong;
	do{
	printf("nhap so a: ");
	scanf("%f",&a);
	printf("nhap so b: ");
	scanf("%f",&b);
	printf("chon mot trong cac chuc nang(1: tong 2 so,2: hieu 2 so,3: tich 2 so,4: thuong 2 so,5: thoat): ");
	scanf("%d",&cn);
	switch(cn){
		case 1:
			tong = a + b;
			printf("tong hai so a va b la: %.2f\n",tong);
			break;
		case 2:
			hieu = a - b;
			printf("hieu hai so a va b la: %.2f\n",hieu);
			break;
		case 3:
			tich = a * b;
			printf("tich hai so a va b la: %.2f\n",tich);
			break;
		case 4:
			thuong = a / b;
			printf("thuong hai so a va b la: %.2f\n",thuong);
			break;
		case 5:
			printf("thoat chuong trinh");
			break;
		default:
			printf("loi dinh dang");
			break;
	}
	} while(cn != 5);
	return 0;
}


