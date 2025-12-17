#include <stdio.h>

int main() {
int n,i,j,temp;
int a[n];
printf("Enter Number of elements:");
scanf("%d",&n);


printf("Enter Array Elements:\n",a[n]);
for(j=0;j<n;j++){
scanf("%d",&a[j]);
}

for(i=1 ;i<n ;i++)
{
temp=a[i];
j=i-1;
while(j>=0 && a[j]>temp)
{
    a[j+1]=a[j];
    j--;
}
a[j+1]=temp;
}

printf("Sorted Array : ");
for(i=0 ; i<n ; i++){
printf("%d ",a[i]);
}
    return 0;
}