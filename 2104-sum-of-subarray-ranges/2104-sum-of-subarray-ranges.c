long long subArrayRanges(int* nums, int numsSize) {
    int n = numsSize;
    long long ans = 0;

    int* stack = malloc((n + 1) * sizeof(int));
    int top = -1;

    for (int i = 0; i <= n; i++) {
        while (top >= 0 &&
               (i == n || nums[stack[top]] < nums[i])) {
            int j = stack[top--];

            int left = j - (top >= 0 ? stack[top] : -1);
            int right = i - j;

            ans += (long long)nums[j] * left * right;
        }

        stack[++top] = i;
    }

    top = -1;

    for (int i = 0; i <= n; i++) {
        while (top >= 0 &&
               (i == n || nums[stack[top]] > nums[i])) {
            int j = stack[top--];

            int left = j - (top >= 0 ? stack[top] : -1);
            int right = i - j;

            ans -= (long long)nums[j] * left * right;
        }

        stack[++top] = i;
    }

    free(stack);

    return ans;
}