#include<stdio.h>
int main(){
    char str[3][20]; //={"Hello1","Hello2","Hello3"};
    
    printf("Enter the string :\n");
    
    for(int i=0;i<3;i++){
        scanf("%s",&str[i]);
    }
    printf("The entered string is :\n");
    for(int i=0;i<3;i++){
        printf("%s\n",str[i]);

    }
}