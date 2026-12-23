// https://leetcode.com/problems/palindrome-number/

// Given an integer x, return true if x is a palindrome, and false otherwise.

// 1st Solution
bool isPalindrome(int x) {
    if (x < 0) {
        return false;
    }

    if (x != 0 && x % 10 == 0) {
        return false;
    }

    long tempX = x;
    long number = 0;
    while (tempX != 0) {
        number = (number * 10) + (tempX % 10);
        tempX /= 10;
    }

    if (number == x) {
        return true;
    }

    return false;
}
// 2nd Solution
bool isPalindrome(int x) {
    if (x < 0 || (x != 0 && x % 10 == 0)) {
        return false;
    }

    int half = 0;
    while (x > half) {
        half = half * 10 + x % 10;
        x /= 10;
    }

    return x == half || x == half / 10;
}