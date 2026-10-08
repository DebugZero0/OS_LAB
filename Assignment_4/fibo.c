#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main(){
	int n,a=0,b=1,c=0;
	printf("Enter a number\n");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("%d ",c);

		a=b;
		b=c;
		c=a+b;
		fflush(stdout);
		sleep(1);
	}
	return 0;
}
