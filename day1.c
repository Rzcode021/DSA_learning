#include<stdio.h>
#include<conio.h>   

int main(){

    int a[5],i;
    printf("Enter the 3 number:");
    for ( i = 0; i < 3; i++)
    {
        scanf("%d",&a[i]);
    } 
    printf("Enter number:");
    
    for( i= 3; i < 4; i++)
    {
        scanf("%d",&a[i]);
    }

    for ( i = 0; i < 4; i++)
    {
        printf("The values are %d\n",a[i]);
    }

    for (i = 4; i<=0; --i){
        a[i+1]=a[i];
        // printf("%d",a[i+1]);
    }

    scanf("%d",&a[0]);

      for ( i = 0; i <= 4; i++)
    {
        printf("The values are %d\n",a[i]);
    }




}