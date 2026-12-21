#include <stdio.h>

int main(void){
	int a,b,r;
	scanf("%d %d",&a,&b);
	if(a<b){
		r=a;
		a=b;
		b=r;
	}
	
	while(1){
			r=a%b;
				if(r==0){
					break;	
		}				
					a=b;
					b=r;		
	}
	printf("%d\n",b);
	return 0;
}
			
		
		
