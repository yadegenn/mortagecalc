#include <stdio.h>
#include <stdbool.h>
#include <math.h>

int main(void) {
    int mortage,rate,years;


    bool is_correct_value = false;
    while (!is_correct_value) {
        printf("Введите сумму кредита: ");
        scanf("%d",&mortage);
        if (mortage<1000000) {
            printf("Сумма кредита слишком мала, минимум 1млн\n");
        } else {
            is_correct_value = true;
        }
    }
    printf("Введите процентную ставку: ");
    scanf("%d", &rate);
    printf("Введите на сколько лет кредит: ");
    scanf("%d", &years);
    float r = ((float)rate/12)/100;
    float n = (float)years*12;
    printf("%d, %d, %d, %f, %f\n", mortage, rate, years, n, r);
    float month_payment = mortage*((r*powf((1+r),n))/(powf((1+r),n)-1));

    printf("Результат ≈ %.0f₽ / месяц", month_payment);
    return 0;
}