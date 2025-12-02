#include<stdio.h>
#include<stdlib.h>

int tree[15];
int Empty = -1;
int index;
int value;

void initTree(){
    for(int i = 0; i<=15; i++){
        tree[i] = Empty;
    }
}

void insert(){
     printf("Enter the index value:");
     scanf("%d", &index);
     printf("Enter the Data:");
     scanf("%d", &value);

     tree[index] = index;
     tree[index] = value;
     
}