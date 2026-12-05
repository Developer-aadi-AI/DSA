char* resultingString(char* s) {
    int n = strlen(s);
    char* stack = malloc((n + 1) * sizeof(char));
    int top = 0;

    for (int i = 0; i < n; i++) {
        char ch = s[i];

        if (top > 0 &&
            (abs(stack[top - 1] - ch) == 1 ||
             abs(stack[top - 1] - ch) == 25)) {
            top--;
        } else {
            stack[top++] = ch;
        }
    }

    stack[top] = '\0';

    return stack;
}