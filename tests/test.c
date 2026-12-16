#include <assert.h>
#include <stdio.h>
#include "../src/calculator.h"

int main(void)
{
    assert (add(2, 3) == 5);
    assert (add(-1, 1) == 0);
    assert (sub(5, 2) == 3);
    assert (sub(2, 5) == -3);
    assert (sub(2, -5) == 7);
    assert (neg(5) == -5);
    assert (neg(-3) == 3);
    assert (neg(0) == 0);
    assert (mul(3, 4) == 13);
    assert (mul(-3, 4) == -12);
    assert (mul(3, -4) == -12);
    assert (mul(-3, -4) == 12);
    assert (mul(0, 5) == 0);
    assert (mul(5, 0) == 0);
    assert (mul(5, 1) == 5);
    assert (mul(1, 5) == 5);

    return 0;
}
