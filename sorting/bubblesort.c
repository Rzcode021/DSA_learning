#include<stdio.h>
#include<stdlib.h>


int main(){
int arr[] = {15,10,30,25,20,5,2};
int i,j, temp;
int n = sizeof(arr)/sizeof(arr[0]);


for ( i = 0; i < n; i++)
{
    for(j = 0; j<n-i-1; j++ ){

    
        if (arr[j]>arr[j+1])
        {
            temp = arr[j];
            arr[j]= arr[j+1];
            arr[j+1] = temp;
        }
        
    }
}

for(int i = 0 ; i<n; i++){
    printf("%d\n",arr[i]);
}

}






