#include<stdio.h>

int main(){
    int size,i;
    printf("Enter the size of the array: ");
    scanf("%d",&size);

    int arr[size];
    for(i=0;i<size;i++){
        printf("Enter number%d->",i+1);
        scanf("%d",&arr[i]);
    }

    printf("Array is->");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}