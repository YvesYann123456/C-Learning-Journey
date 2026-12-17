#include <stdio.h>

int main(void){
	double c;
	//Read Celsius temperature
	if(scanf("%lf",&c)!=1){
		return 1;
	
	}
	//Validate absolute zero
	if(c<-273.5){
		printf("Invalid Input\n");
	}else{
		//Avoid integer division:9.0/5.0
		double f=c*9.0/5.0+32.0;
		printf("%.2f\n",f);
	}
		return 0;
	}
