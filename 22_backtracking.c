#include<stdio.h>
int printNum(int n){
    if(n==1){
        printf("%d",n);
        return 0;
    }
    printf("%d ",n);
    printNum(n-1);
    return 0;
}

int main(){
    printNum(5);
    return 0; 
    }