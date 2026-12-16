#include <stdio.h>
#define PI 3.14

int main(void){
	double r;
	
	//Use %lf with scanf to read a double. 
	if(scanf("%lf",&r)!=1){
		return 1;
	}
	if(r<0){
		printf("Invalid Input\n");
		return 0;
	}
	
	//Formula:area=PI*r*r
	//circumference=2*PI*r.
	double area =PI*r*r;
	double circumference=2.0*PI*r;
	//
	printf("%.2f %.2f\n",area,circumference);
	
	return 0;
	}
