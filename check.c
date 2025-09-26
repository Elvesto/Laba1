#include "check.h"

int check (int k, float resistance[], float resistance_final)
{
    assert(resistance);
    assert(isfinite(resistance_final));
    assert(k > 0);

    float res = 0;

    for (int i = 0; i < k; i++) {
        res += resistance[i] - resistance_final;
    }

    res /= k;

    if (res < eps) return 1;
    return 0;
}
