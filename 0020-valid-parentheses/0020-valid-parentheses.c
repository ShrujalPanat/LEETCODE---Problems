
#include <stdbool.h>
#include <string.h>

bool isValid(char* s) {

    char stack[10004];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {

        // If opening bracket, push into stack
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {

            stack[++top] = s[i];

        }

        // If closing bracket
        else {

            // Stack is empty
            if (top == -1) {
                return false;
            }

            char opening = stack[top--];

            // Check matching brackets
            if ((s[i] == ')' && opening != '(') ||
                (s[i] == '}' && opening != '{') ||
                (s[i] == ']' && opening != '[')) {

                return false;
            }
        }
    }

    // Stack must be empty
    return top == -1;
}
