#include<stdio.h>
void print(){
    printf("\n\nFunction pointer demo\n\n");
}
int main(){
    void (*funptr)()=print;
    funptr();
}