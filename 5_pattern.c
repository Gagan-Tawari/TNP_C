#include<stdio.h>
int main(){
    int i,j;
    //triangle
    for(int i=0;i<6;i++){
      for(int j=0;j<i-1;j++){
        printf("*");
     }
    printf("\n");
    }
    //reverse triangle
    for(int i=6;i>=1;i--){
      for(int j=0;j<i-1;j++){
        printf("*");
     }
    printf("\n");
   }

}