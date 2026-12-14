#include <string.h>

char* replaceDigits(char* s) {
    int n = strlen(s);

    /* Modify in place: each digit is replaced by the previous letter + digit */
    for (int i = 1; i < n; i += 2) {
        s[i] = (char)(s[i - 1] + (s[i] - '0'));
    }

    return s;
}