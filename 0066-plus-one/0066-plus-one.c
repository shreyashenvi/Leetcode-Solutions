#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* plusOne(int* digits, int digitsSize, int* returnSize) {
    for (int i = digitsSize - 1; i >= 0; i--) {
        if (digits[i] < 9) {
            digits[i]++;
            int* res = (int*)malloc((size_t)digitsSize * sizeof(int));
            if (!res) {
                *returnSize = 0;
                return NULL;
            }
            for (int j = 0; j < digitsSize; j++) {
                res[j] = digits[j];
            }
            *returnSize = digitsSize;
            return res;
        }
        digits[i] = 0;
    }

    int newSize = digitsSize + 1;
    int* res = (int*)calloc((size_t)newSize, sizeof(int));
    if (!res) {
        *returnSize = 0;
        return NULL;
    }
    res[0] = 1;
    *returnSize = newSize;
    return res;
}