#include<stdio.h>
int main(){
    int a[]={10,20,30,40,50,60};

    int *ptr=a;
    for(int i=0;i<6;i++){
        printf("Value of a[%d]=%d\n",i,*(ptr+i));
    }
}