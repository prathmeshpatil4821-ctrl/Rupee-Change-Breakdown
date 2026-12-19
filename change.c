#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    const int denominations[] = {50, 20, 10, 5, 2, 1};
    char line[128], *end;
    puts("Enter a whole-rupee amount (0 to 100000):");
    if (!fgets(line, sizeof line, stdin)) {
        fputs("Missing amount.\n", stderr);
        return 1;
    }
    long amount = strtol(line, &end, 10);
    if (end == line) {
        fputs("Invalid amount.\n", stderr);
        return 1;
    }
    while (isspace((unsigned char)*end)) ++end;
    if (*end != '\0' || amount < 0 || amount > 100000) {
        fputs("Invalid amount.\n", stderr);
        return 1;
    }
    for (size_t i = 0; i < sizeof denominations / sizeof denominations[0]; ++i) {
        printf("%d: %ld\n", denominations[i], amount / denominations[i]);
        amount %= denominations[i];
    }
    return 0;
}
