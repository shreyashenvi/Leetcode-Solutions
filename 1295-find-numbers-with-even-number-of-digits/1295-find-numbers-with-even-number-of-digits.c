int findNumbers(int* nums, int numsSize) {
    if (nums == NULL || numsSize <= 0) {
        return 0;
    }

    int evenCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        int digits = 0;

        while (val > 0) {
            digits++;
            val /= 10;
        }

        if (digits % 2 == 0) {
            evenCount++;
        }
    }

    return evenCount;
}