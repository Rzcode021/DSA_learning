#include<stdio.h>
#include<stdlib.h>


int main(){
int arr[] = {1,15,10,30,25,20,5,2};
int i,j, temp,x;
int n = sizeof(arr)/sizeof(arr[0]);


for ( i = 0; i < n-1; i++)
{
    for(j = i+1; j<n; j++ ){
        x = i;

        if (arr[i]>arr[j])
        {
           x=j;
        }
       
         if (x!=i)
        {
             temp = arr[i];
            arr[i]= arr[x];
            arr[x] = temp;
        }
        
    }
    

}

for(int i = 0 ; i<n; i++){
    printf("%d\n",arr[i]);
}

}






