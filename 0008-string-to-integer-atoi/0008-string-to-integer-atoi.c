#include <limits.h>

int myAtoi(char* s)
{
    int i = 0, sign = 1;
    unsigned int result = 0;   // use unsigned to avoid UB on overflow
    const unsigned int cutoff = (unsigned int)INT_MAX / 10;
    const unsigned int cutlim = (unsigned int)INT_MAX % 10;

    // Skip whitespace
    while (s[i] == ' ') i++;

    // Sign
    if (s[i] == '-' || s[i] == '+')
        sign = 1 - 2 * (s[i++] == '-');

    // Digits
    while (s[i] >= '0' && s[i] <= '9') {
        unsigned int d = (unsigned int)(s[i] - '0');

        if (result > cutoff || (result == cutoff && d > cutlim))
            return sign == 1 ? INT_MAX : INT_MIN;

        result = result * 10 + d;
        i++;
    }

    return sign * (int)result;
}