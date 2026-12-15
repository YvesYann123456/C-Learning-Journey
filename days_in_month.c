#include <stdio.h>

int isLeapYear(int year){
	return (year%4==0&&year%100!=0)||(year%400==0);
}

int main(void){
	int year,month;
	//
	int days[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	//
	if(scanf("%d %d",&year,&month)!=2){
		return 1;
	}
	if(month<1||month>12){
		printf("Invalid month\n");
		return 1;
	}
	//
	if(month<1||month>12){
		printf("Invalid month\n");
		return 1;
	}
	if(month == 2 && isLeapYear(year)){
		printf("29\n");
	}else{
		printf("%d\n",days[month]);
	}
	return 0;
	}
