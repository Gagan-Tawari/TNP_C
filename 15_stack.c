#include<stdio.h>
int main(){
    int choice;
    do{

        printf("\n 1.Insert Element.\n2.Delete Element.\nDisplay Elements.\n4.Exit.\n");
        printf("Enter your choice : ");
        scanf("%d",&choice);
    }while (choice!=4);
    if(choice==4){
        printf("The program is Terminated as you entered 4 to exit");
    }

    
}