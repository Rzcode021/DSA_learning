
#include<stdio.h>
#include<stdlib.h>


int main(){
int arr[] = {15,10,30,25,20,5,2};
int n = sizeof(arr)/sizeof(arr[0]);
int temp, i, j;
 for(i=1; i<n; i++){
    temp = arr[i];
    j = i-1;
    while(j>=0 && arr[j]>temp ){
        arr[j+1] = arr[j];
        j--;
        
    }
    arr[j+1]=temp;
 }

 for(int i = 0; i<n; i++){
    printf("%d ", arr[i]);
 }


}
