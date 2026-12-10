// Values are bounded by 10^6, so a direct-address array replaces the hash map.
#define MAXV 1000001

int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {
    int* mpp = (int*) malloc(MAXV * sizeof(int));   // mpp[value] = index of that value

    // Store each element's index in the map.
    for (int i = 0; i < numsSize; i++) {
        mpp[nums[i]] = i;
    }

    // Process all replacement operations.
    for (int k = 0; k < operationsSize; k++) {
        int oldVal = operations[k][0];
        int newVal = operations[k][1];

        // Find the index of the element to be replaced.
        int idx = mpp[oldVal];

        // Update the map with the new element (oldVal is never read again).
        mpp[newVal] = idx;

        // Replace the element directly in the array.
        nums[idx] = newVal;
    }

    free(mpp);
    *returnSize = numsSize;
    return nums;
}