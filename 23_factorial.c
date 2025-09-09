#include <stdio.h>

int call_count = 0; 

int factorial(int n) {
    call_count++; 

    if (n == 0)
        return 1;
    else
        return n * factorial(n - 1);
}

int main() {
    int n;
    
    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    //call_count = 0;
    int result = factorial(n);

    printf("%d! is %d\n", n, result);
    printf("Number of recursive calls: %d\n", call_count);//no of recursive call is always n+1

    return 0;
}
