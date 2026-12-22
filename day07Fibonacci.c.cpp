#include <stdio.h>

int main(){
	int n;
	scanf("%d",&n);
}


	int a,b,r;
	a=1;
	b=1;
	printf("%d",a,b);
	for(int i=0;i<n;i++){
	r=a+b;
	a=b;
	b=r;
	printf("%d",r);
	//TODO
}
return 0;
}
