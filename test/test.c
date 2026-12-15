#include <assert.h>
#include <stdio.h>
#include "../src/calc.h"

int main(void)
{
    assert (add(2, 3) == 5);
    assert (add(-1, 1) == 0);
    assert (sub(5, 2) == 3);
    assert (sub(2, 5) == -3);
    assert (sub(2, -5) == 7)
    assert (neg(5) == -5);
    assert (neg(-3) == 3);
    assert (neg(0) == 0);
    return 0;
}
