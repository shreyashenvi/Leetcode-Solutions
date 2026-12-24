#include <stdbool.h>
#include <string.h>

bool isAnagram(char* s, char* t) {
    int count[26] = {0};

    // Walk both strings together; stop early if either hits its null terminator
    for (int i = 0; s[i] != '\0' && t[i] != '\0'; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    // Check that both strings ended at the exact same length
    int len_s = 0, len_t = 0;
    while (s[len_s] != '\0') len_s++;
    while (t[len_t] != '\0') len_t++;
    if (len_s != len_t) {
        return false;
    }

    // Every character's net count must be zero for a valid anagram
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }

    return true;
}