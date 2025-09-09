#include<stdio.h>
int main(){
    int array[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i <3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",array[i][j]);
        }
        printf("\n");
    }
    //row wise addition
    for (int i = 0; i < 3; i++)
    {
    int sumrow=0;
        for (int j = 0; j < 3; j++)
        {
            sumrow=sumrow+array[i][j];
        
        }
        
    printf("\nsumrow is: %d",sumrow);
    }
    //column wise addition
    for (int j = 0; j < 3; j++)
    {
    int sumcolumn=0;
        for (int i = 0; i < 3; i++)
        {
            sumcolumn=sumcolumn+array[i][j];
        
        }
        
    printf("\nsumcolumn is: %d",sumcolumn);
    }
    printf("\n");
    //reverse array matrix
             printf("The reverse matrix is\n");
    for (int i = 2; i>=0; i--)
    {
        for (int j = 2; j >=0; j--)
        {  
            printf("%d ",array[i][j]);
        }
        printf("\n");
    }
    //min max element
    int min = array[1][1], max = array[1][1];
    for (int i = 0; i < 3; i++)
    {
         for (int j = 0; j <3; j++)
      {
        /* code */
    
        if (min > array[i][j])
        {
            min = array[i][j];
        }

        if (max < array[i][j])
        {
            max = array[i][j];
        }
      }
    }
    printf("\nMax element is %d",max);
    printf("\nMin element is %d",min);
}