#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: 配列を用いてエラトステネスのふるいを実装し、2以上n以下の素数の個数を出力 */
    int i, j;
    int table[MAX_N + 1];

    // 配列の初期化
    for (i = 2; i <= n; i++) {
        table[i] = 0;
    }

    // エラトステネスのふるい
    for (i = 2; i <= n; i++) {
        if (table[i] == 0) {
            for (j = 2; i * j <= n; j++) {
                table[i * j] = 1;
            }
        }
    }

    // 素数の個数を数える
    int count = 0;

    for (i = 2; i <= n; i++) {
        if (table[i] == 0) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
