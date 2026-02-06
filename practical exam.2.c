#include<stdio.h>

int main()
{
	int n, i, arr[100], max;
	
	printf("Enter the number of your elements: ");
	scanf("%d" , n);
	
	for(i = 0; i < n; i++) {
		scanf("%d" , &arr[i]);
	}
	
	max = arr[0];
	for(i = 2; i < n; i++) {
		if(arr[i] > max)
		max = arr[i];
	}
	
	printf("Largest element = %d" , max);
	return 0;
}