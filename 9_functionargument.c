#include<stdio.h>
void demo(int *ptr){
    *ptr=50;
}
int main(){
    int a=10;
    printf("Before printing value of a : %d \n",a);
    demo(&a);
    printf("After printing value of pointer : %d ",a);
}