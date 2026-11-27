#include <stdio.h>
#include <string.h>

int isValid(char s[]) {
    char stack[10000];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {

        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
            stack[++top] = s[i];
        }

        else {
            if (top == -1)
                return 0;

            char ch = stack[top--];

            if ((s[i] == ')' && ch != '(') ||
                (s[i] == '}' && ch != '{') ||
                (s[i] == ']' && ch != '[')) {
                return 0;
            }
        }
    }

    return top == -1;
}

int main() {
    // Test Case 1: Valid parentheses
    printf("Test Case 1: %s\n",
        isValid("()[]{}") ? "Valid" : "Invalid");

    // Test Case 2: Invalid parentheses
    printf("Test Case 2: %s\n",
        isValid("(]") ? "Valid" : "Invalid");

    return 0;
}