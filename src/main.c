#include <stdio.h>
#include <string.h>
#include "calculator.h"

int main(int argc, char *argv[])
{
    if (argc > 1 && strcmp(argv[1], "--update") == 0) {
        printf("Version: 1.0.0\n");
	return 0;
    }

    printf("add(2, 3) = %d\n", add(2, 3));
    printf("sub(5, 2) = %d\n", sub(5, 2));
    printf("neg(4) = %d\n", neg(4));
    printf("mul(3, 4) = %d\n", mul(3, 4));

    return 0;
}
