#include <stdio.h>
#include<stdlib.h>


int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key;
    int Lb = 0;
    int Ub = n-1;


    printf("Enter value to search: ");
    scanf("%d", &key);

    while(Lb <= Ub){
        int mid = (Lb + Ub)/2;
         if(arr[mid]==key){
            printf("---------Search successful----------");
            printf("\nValue %d found at location %d", key , mid+1);
            break;
         }
         else if(key > arr[mid]){

            Lb = mid+1;

         }

         else if(key < arr[mid]){
            Ub = mid-1;
         }
        
    }
     printf("------Searching Unsuccessful------\nValue not found\n");
    return 0;
}
