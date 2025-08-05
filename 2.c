#include<stdio.h>

int main(){
    int size,i,pos=0,neg=0;
    printf("How many number you want to input->");
    scanf("%d",&size);

    int arr[size];
    for(i=0;i<size;i++){
        printf("Enter number%d->",i+1);
        scanf("%d",&arr[i]);
    }

    for(i=0;i<size;i++){
        if(arr[i]>0){
            pos++;
        } else {
            neg++;
        }
    }

    printf("\nPositive numbers are->%d",pos);
    printf("\nNegative numbers are->%d",neg);
}