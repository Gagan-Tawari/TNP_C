//Hacker Rank Maximum Element of Data Structure (based on stack)

#include <stdio.h>
#include <stdlib.h>

#define Max 100000  // Increased size for larger inputs

int stack[Max], index1 = -1;
int maxelement[Max], maxindex = -1;

void push(int x) {
    stack[++index1] = x;  // Always push the element

    // Maintain max stack
    if (maxindex == -1 || x >= maxelement[maxindex]) {
        maxelement[++maxindex] = x;
    }
}

void pop() {
    if (index1 == -1) return; // Stack underflow check

    if (stack[index1] == maxelement[maxindex]) {
        maxindex--; // Remove from max stack if it was max
    }
    index1--; // Remove from main stack
}

int getMax() {
    if (maxindex == -1) return -1; // Stack is empty case
    return maxelement[maxindex];
}

int main() {
    int n, x, op;
    scanf("%d", &n); // Read the number of operations

    for (int i = 0; i < n; i++) {
        scanf("%d", &op); // Read operation type

        if (op == 1) {
            scanf("%d", &x);
            push(x);
        } else if (op == 2) {
            pop();
        } else if (op == 3) {
            printf("%d\n", getMax()); // Print max value in new line
        }
    }

    return 0;
}
