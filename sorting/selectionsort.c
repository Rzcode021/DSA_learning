#include<stdio.h>
#include<stdlib.h>


int main(){
int arr[] = {15,10,30,25,20,5,2};
int i,j, temp;
int n = sizeof(arr)/sizeof(arr[0]);


for ( i = 0; i < n-1; i++)
{
    for(j = i+1; j<n; j++ ){

    
        if (arr[i]>arr[j])
        {
            temp = arr[j];
            arr[j]= arr[i];
            arr[i] = temp;
        }
        
    }
}

for(int i = 0 ; i<n; i++){
    printf("%d\n",arr[i]);
}

}






