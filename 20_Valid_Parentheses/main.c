// https://leetcode.com/problems/valid-parentheses/

/*
Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.

An input string is valid if:

Open brackets must be closed by the same type of brackets.
Open brackets must be closed in the correct order.
Every close bracket has a corresponding open bracket of the same type.
*/

#include <stdbool.h>
bool isValid(char* s) {
    int length = 0;
    while (s[length] != '\0') {
        length++;
    }

    char stack[length];
    int top = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            stack[top++] = s[i];
        } else if (s[i] == ')' || s[i] == ']' || s[i] == '}') {
            if (top == 0) {
                return false;
            }

            if (s[i] == ')' && stack[top - 1] != '(') {
                return false;
            }
            if (s[i] == ']' && stack[top - 1] != '[') {
                return false;
            }
            if (s[i] == '}' && stack[top - 1] != '{') {
                return false;
            }

            if (stack[top - 1] == '(' || stack[top - 1] == '[' || stack[top - 1] == '{') {
                top--;
            }
        }
    }

    if (top != 0) {
        return false;
    }

    return true;
}