int longestSubarray(int* nums, int numsSize) {
    int n = numsSize;
    int* left = (int*) malloc(n * sizeof(int));     // Run length ending at i
    int* right = (int*) malloc(n * sizeof(int));    // Run length starting at i
    for (int i = 0; i < n; i++) {
        left[i] = 1;
        right[i] = 1;
    }
    int maxLeft = 1;                                // Longest non-decreasing run
    for (int i = 1; i < n; i++) {
        if (nums[i] >= nums[i - 1]) left[i] = left[i - 1] + 1;
        if (left[i] > maxLeft) maxLeft = left[i];
    }
    for (int i = n - 2; i >= 0; i--) {
        if (nums[i] <= nums[i + 1]) right[i] = right[i + 1] + 1;
    }
    // Replace the element next to the longest run to extend it by 1 (capped at n)
    int ans = (maxLeft + 1 < n) ? maxLeft + 1 : n;
    for (int i = 1; i <= n - 2; i++) {
        // Replace nums[i] to join the run before it and the run after it
        if (nums[i - 1] <= nums[i + 1]) {
            int merged = left[i - 1] + 1 + right[i + 1];
            if (merged > ans) ans = merged;
        }
    }
    free(left);
    free(right);
    return ans;
}