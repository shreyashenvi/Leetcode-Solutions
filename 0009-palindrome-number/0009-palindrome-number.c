bool isPalindrome(long int x) {
    long int original=x;
    long int reverse=0;
    long int digit=0;
    while(x>0) {
        digit=x%10;
        reverse=reverse*10+digit;
        x=x/10;
    }
    return original==reverse;
}