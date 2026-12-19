# Rupee Change Breakdown

Practice integer division and remainder by breaking an amount into 50, 20, 10, 5, 2 and 1 rupee denominations, largest first. Assumes every listed denomination is available.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic change.c -o change
printf '%s\n' '87' | ./change
```

Example result:

```text
50: 1
20: 1
10: 1
5: 1
2: 1
1: 0
```
