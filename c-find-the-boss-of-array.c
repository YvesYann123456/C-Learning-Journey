#include <stdio.h>

void find(float *p,float *max,float *min,int n){
	int k;
	float t;//定义一个临时变量t
	
	*max=*p;//初始化，将数组第一个元素的值赋给最大值
	*min=*p;//初始化，数组赋值最小值
	//遍历
	for(k=1;k<n;k++){
		t=*(p+k);//取出当前遍历到第k个元素的值，存入t中
		if(t>*max)
		{
			*max=t;//更新最大值
		}
		if(t<*min){
			*min=t;
		}
	}	
}
//主函数，用于测试
int main(){
	//定义一个测试数组
	float arr[]={12.5,3.8,99.1,45.0,7.6,88.8};
	int n=sizeof(arr)/sizeof(arr[0]);//计算数组长度
	float max_val,min_val;//定义变量用来接收结果
	//调用函数
	//注意：max_val和min_val需要传递地址(加 &),因为函数参数是指针
	find(arr,&max_val,&min_val,n);
	//打印结果
	printf("数组元素为:");
	for(int i=0;i<n;i++){
		printf("%.f ",arr[i]);
	}
	printf("\n");
	
	printf("最大值为:%.f \n",max_val);
	printf("最小值为:%.f \n",min_val);
	
	return 0;
}
