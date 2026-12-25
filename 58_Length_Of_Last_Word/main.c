// https://leetcode.com/problems/length-of-last-word/

// Given a string s consisting of words and spaces, return the length of the last word in the string.
// A word is a maximal substring consisting of non-space characters only.

int lengthOfLastWord(char* s) {
    int l = 0;
    while(*(s + l) != '\0') {
        l++;
    }

    int word = 0;
    for (int i = l - 1; i >= 0; i--) {
        if (*(s + i) == ' ' && word > 0) {
            return word;
        }

        if ((*(s + i) >= 'a' && *(s + i) <= 'z') || *(s + i) >= 'A' && *(s + i) <= 'Z') {
            word++;
        }
    }

    return word;
}