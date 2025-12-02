#include<stdio.h>
#include<stdlib.h>

int main(){
    
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int key;
    int i;

    printf("Enter the value you:");
    scanf("%d", &key);

    for(i = 0; i<=9; i++){

        if(arr[i] == key){
            printf("------Searching successful------\n");
            printf("Value %d is availaible on location %d", key, i+1 );
            break;
        }

    }
    if(i == 10){
            printf("Seaching Unsuccessful!");
        }

}