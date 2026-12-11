bool canMakeSubsequence(char* s, char* t) {
    int i = 0, j = 0, n = strlen(s);

    for (int k = 0; t[k] != '\0'; k++) {
        char ch = t[k];

        if (ch == s[i]) {
            i++;

            if (i == n)
                return true;

            if (j < i) {
                j = i;
                continue;
            }
        } else if (i == j) {
            j++;

            if (j == n)
                return true;

            continue;
        }

        if (ch == s[j]) {
            j++;

            if (j == n)
                return true;
        }
    }

    return false;
}