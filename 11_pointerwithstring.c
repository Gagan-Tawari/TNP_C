#include<stdio.h>
int main(){
    char str[]="Hello, I am Gagan Tawari";
    char *ptr=str;
    while(*ptr!='\0'){
        printf("%c " ,*ptr);
        ptr++;
    }
}