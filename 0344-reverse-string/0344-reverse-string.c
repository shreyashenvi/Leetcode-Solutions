void reverseString(char* s, int sSize) {
    if (s == NULL || sSize <= 1) {
        return;
    }

    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}