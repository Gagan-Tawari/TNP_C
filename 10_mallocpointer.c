#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr=(int*)malloc(sizeof(int));
    *ptr=25;
    printf("\nValue of allocated pointer : %d\n",*ptr);
    free(ptr);

}