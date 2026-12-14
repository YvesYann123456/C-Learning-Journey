#include <stdio.h>
//Function to reverse the array in place using pointers
void reverse_array(int *arr,int size)
{
	int *left=arr;//Pointer to the first element
	int *right=arr+size-1;//Pointer to the last element
	//Move pointers towards each other and swap values
	
	while(left<right){
		int temp=*left;
		
		*left=*right;
		*right=temp;
		
		left++;//Move left pointer forward
		right--;//Move right pointer backward

	}
}
int main(){
	int numbers[5]={10,20,30,40,50};
	int size=5;
	//1.Print original array
	printf("Original array:");
	for(int i=0;i<size;i++){
		printf("%d ",numbers[i]);
	}
	printf("\n");
	//2.Call the reverse function,passing the array(its address)
	
	reverse_array(numbers,size);
	//3.Print reversed array
	
	printf("Reverse array:");
	for(int i=0;i<size;i++){
		printf("%d ",numbers[i]);
	}
	printf("\n");
	return 0;
}
