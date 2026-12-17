#include <stdio.h>

int main(void){
	int n;
	scanf("%d",&n);
	
	if(n<=1){
		printf("No\n");//1 and negatives are not prime
		return 0;
	}
	
	int flag=1;//flag : 1=prime
	for(int i=2;i<=n/i;i++){//avoids int overflow
		if(n%i==0){//divisible is not prime
			flag=0;
			break;		//early termination
		}
	}
	printf("%s\n",flag?"Yes":"No");
	return 0;
}
