#include<stdio.h>
#include<math.h>
#define cn chucnang
int main(){
	int a,b,c,sum,average,min,max,cn;
	int nhapso = 0;
	do{
	    printf("chon 1 trong cac chuc nang(1: nhap3songuyen,2: sum,3: average,4: min,5: max,6: thoat): ");
	    scanf("%d",&cn);
	switch(cn){
		case 1:
			printf("nhap so nguyen a,b,c lan luot la: ");
        	scanf("%d%d%d",&a,&b,&c);
	        nhapso = 1;
	        break;
		case 2:
			if(!nhapso){
				printf("vui long nhap 3 so truoc!\n");
			} else {
			
			sum = a + b + c;
			printf("tong 3 so la: %d\n",sum);
		}
			break;
		case 3:
			if(!nhapso){
				printf("vui long nhap 3 so truoc!\n");
			} else {
			average = (a + b + c) / 3;
			printf("trung binh cong 3 so la: %d\n",average);
		}
			break;
		case 4:
			if(!nhapso){
				printf("vui long nhap 3 so truoc!\n");
			} else {
		    min = a;
		    if(b < min) min = b;
		    if(c < min) min = c;
		}
			break;
		case 5: 
	    	if(!nhapso){
				printf("vui long nhap 3 so truoc!\n");
			} else {
				max = a;
				if(b > max) max = b;
				if(c > max) max = c;
			}
			break;
		case 6 :
			printf("thoat\n");
			break;
		default: 
		printf("loi dinh dang\n");
		break;
	}
} while(cn != 6);
return 0;
}



