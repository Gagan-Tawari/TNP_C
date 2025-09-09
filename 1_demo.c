#include <stdio.h>
int main()      //gcc filename by tab button then a in next line to run the file
{
    int a[5];
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf(" %d", a[i]);
    }
    int min = a[1], max = a[1];
    for (int i = 0; i < 5; i++)
    {
        if (min > a[i])
        {
            min = a[i];
        }

        if (max < a[i])
        {
            max = a[i];
        }
    }
    printf(" \n Max = %d", max);
    printf("\n Min =%d", min);

    printf(" \nThe Reverse array is :");
    for(int i=4;i>=0;i--){
       printf(" %d", a[i]);
    }
}
