long long maxProduct(int* nums, int numsSize) {
    long long a = 0, b = 0;

    for (int i = 0; i < numsSize; i++) {
        long long x = llabs((long long)nums[i]);

        if (x > a) {
            b = a;
            a = x;
        } else if (x > b) {
            b = x;
        }
    }

    return a * b * 100000LL;
}