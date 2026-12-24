#include <stdbool.h>
#include <stdlib.h>

typedef struct {
    int key;
    int lastIdx;
    bool occupied;
} Entry;

static unsigned int hash_int(int x, size_t cap) {
    unsigned int ux = (unsigned int)x;
    ux ^= ux >> 16;
    ux *= 0x7feb352dU;
    ux ^= ux >> 15;
    ux *= 0x846ca68bU;
    ux ^= ux >> 16;
    return (size_t)(ux & (cap - 1));
}

bool containsNearbyDuplicate(int* nums, int numsSize, int k) {
    if (nums == NULL || numsSize <= 1 || k <= 0) {
        return false;
    }

    size_t cap = 16;
    while (cap < (size_t)numsSize * 2) {
        cap <<= 1;
    }

    Entry* table = (Entry*)calloc(cap, sizeof(Entry));
    if (!table) {
        return false;
    }

    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        size_t idx = hash_int(val, cap);

        while (table[idx].occupied && table[idx].key != val) {
            idx = (idx + 1) & (cap - 1);
        }

        if (table[idx].occupied && table[idx].key == val) {
            if (i - table[idx].lastIdx <= k) {
                free(table);
                return true;
            }
            table[idx].lastIdx = i;
        } else {
            table[idx].occupied = true;
            table[idx].key = val;
            table[idx].lastIdx = i;
        }
    }

    free(table);
    return false;
}