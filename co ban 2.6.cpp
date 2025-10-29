#include<stdio.h>
#include<math.h>
int main(){
	int secret = 7;
	int sobatky;
	printf("doan so bi mat\n");
	do{
		printf("nhap mot so bat ky: ");
		scanf("%d",&sobatky);
		if(sobatky != secret){
			printf("ban doan sai roi\n");
		}
	} while(sobatky != secret);
		printf("ban doan dung roi\n");
	return 0;
}


