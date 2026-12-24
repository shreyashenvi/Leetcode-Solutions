double myPow(double x, int n) {
    long long exp = n;
    int neg = 0;
    if (exp < 0) {
        neg = 1;
        exp = -exp;
    }

    double ans = 1.0;
    while (exp > 0) {
        if (exp & 1LL) {
            ans *= x;
        }
        x *= x;
        exp >>= 1;
    }

    return neg ? (1.0 / ans) : ans;
}