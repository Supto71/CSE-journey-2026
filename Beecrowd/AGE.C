#include <stdio.h>

int main() {
    double N;
    scanf("%lf", &N);

    int total_cents = (int)(N * 100 + 0.5);// sutro eda


    int notes[] = {10000, 5000, 2000, 1000, 500, 200};//array nilam(100 diye gun korar por)
    int coins[] = {100, 50, 25, 10, 5, 1};

    printf("NOTAS:\n");
    for (int i = 0; i < 6; i++) {
        int count = total_cents / notes[i];//ete note ta ese porbe , je koyta lagbe
        printf("%d nota(s) de R$ %.2f\n", count, notes[i] / 100.0);// ekhane int data type amader takar note koyta lagbe , bole dibe
        total_cents %= notes[i];
    }
    printf("MOEDAS:\n");
    for (int i = 0; i < 6; i++) {
        int count = total_cents / coins[i];//ete coin ta ese porbe , je koyta lagbe
        printf("%d moeda(s) de R$ %.2f\n", count, coins[i] / 100.0);
        total_cents %= coins[i];
    }
    return 0;
}
