#include<stdio.h>
#include<math.h>
int main(){
	int n=1,i,s;
	while(n <= 10){
		i = 1;
		while(i <= 10){
		s = n * i;
		printf("%d * %d = %d\n",n,i,s);
		i++;
	}
	n++;
}
}


