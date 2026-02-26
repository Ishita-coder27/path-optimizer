#include "RabinKarp.h"

bool rabinKarpSearch(const std::string& text,
                     const std::string& pattern) {

    int d = 256;
    int q = 101;
    int m = pattern.size();
    int n = text.size();

    if (m > n) return false;

    int h = 1, p = 0, t = 0;

    for (int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    for (int i = 0; i < m; i++) {
        p = (d * p + pattern[i]) % q;
        t = (d * t + text[i]) % q;
    }

    for (int i = 0; i <= n - m; i++) {
        if (p == t && text.substr(i, m) == pattern)
            return true;

        if (i < n - m) {
            t = (d * (t - text[i] * h) + text[i + m]) % q;
            if (t < 0) t += q;
        }
    }
    return false;
}