#include <stdio.h>

void rec_print(int from, int to);

void rec_print(int from, int to) {
    printf("%d ", from);

    if (from < to) {
        rec_print(from + 1, to);
    } else {
        printf("\n");
    }

    printf("%d ", from);
}

int main(void)
{
    int a, b;
    scanf("%d%d", &a, &b);

    rec_print(a, b);

    return 0;
}