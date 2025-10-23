#ifndef ARRAYLIB_H
#define ARRAYLIB_H

int findMaxIndex(int arr[], int size);
int findMinIndex(int arr[], int size);
float findAverage(int arr[], int size);
void displayArray(int arr[], int size);
void reverseArray(int arr[], int size);
void sortArray(int arr[], int size);
int linearSearch(int arr[], int size, int value);
#endif // ARRAYLIB_H


#include<stdio.h>
 
 //find index of max element
 int findMaxIndex(int arr[], int size){
 	int maxIdx=0;
 	for(int i=1;i<size;i++)
 	    if(arr[i]>arr[maxIdx])
 	        maxIdx=i;
 	return maxIdx;
 }
//find index of min element
int findMinIndex(int arr[], int size){
	int minIdx=0;
	for (int i=1;i<size;i++)
	    if(arr[i] < arr[minIdx])
	        minIdx=i;
	return minIdx;
}

//calculate average
float findAverage(int arr[], int size){
	int sum=0;
	for(int i=0;i<size;i++)
	    sum += arr[i];
	return(float)sum/size;
}

//display array
void displayArray(int arr[], int size){
	for(int i=0;i<size;i++)
	    printf("%d",arr[i]);
	printf("\n");
}

//reverse array in place
void reverseArray(int arr[], int size){
	for(int i=0;i < size/2;i++){
		int temp=arr[i];
		arr[i]=arr[size-1-i];
		arr[size-1-i]=temp;
	}
}

//bubble sort array
void sortArray(int arr[],int size){
	for(int i=0;i<size-1;i++)
	    for(int j=0;j<size-i-1;j++)
	        if(arr[j]>arr[j+1]){
	        	int temp=arr[j];
	        	arr[j]=arr[j+1];
	        	arr[j+1]=temp;
			}
}
//linear search
int linearSearch(int arr[], int size,int value){
	for(int i=0;i<size;i++)
	    if(arr[i] == value)
	        return i;
	return -1;
	
}



//test code
int main(void){
	int a[] = {3,14,1,4,5};
	int n=5;
	displayArray(a,n);
	printf("max at index %d\n",findMaxIndex(a,n));
	reverseArray(a,n);
	displayArray(a,n);
	printf("min at index %d\n",findMinIndex(a,n));
	printf("Average=%.2f\n",findAverage(a,n));
	sortArray(a,n);
	displayArray(a,n);
	
	int idx=linearSearch(a,n,4);
	if(idx>=0)
	    printf("found 4 at index %d\n",idx);
	else
	    printf("4 not found\n");
	return 0;
}
