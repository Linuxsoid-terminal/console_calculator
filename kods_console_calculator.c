// Системные библеотеки
#include <stdio.h>
// Самодельные_функции
#include "slogenie.h"
#include "vychitanie.h"
#include "umnogenye.h"
#include "delen.h"

int main () {
    printf("Здравствуй, дорогой пользователь.:)\nЭто простейший консольный калькулятор.\nОн способен выполнять такие математические операции как: сложение, вычитание, умножение и деление.\nВ будущем эта программа будет обновляться и развиваться.\nЧто ж, приступим :)\n");

    double ch_1, ch_2;
    double * uk_ch_1 = &ch_1;
    double * uk_ch_2 = &ch_2;
    char deistvie;
    char * uk_deistvie = &deistvie;

    printf("Пожалуйста, введите первое число:\n");
    scanf("%lf", &ch_1);
    printf("Отлично, теперь первое число равно:%lf \n", *uk_ch_1);

    printf("Пожалуйста, введите второе число:");
    scanf("%lf", &ch_2);
    printf("Отлично, теперь второе число равно:%lf \n", *uk_ch_2);

    printf("Какое математическое действие вы хотите совершить?\n");
    scanf(" %c", &deistvie);

    switch (*uk_deistvie) {
        case '+': {
            slozgenie(uk_ch_1, uk_ch_2);
            break; }

        case '-':{
            vychitanie(uk_ch_1, uk_ch_2);
            break;}

        case '*':{
            umnogenye(uk_ch_1, uk_ch_2);
            break;}

        case ':':{
            delen(uk_ch_1, uk_ch_2);
            break;}

        case '/':{
            delen(uk_ch_1, uk_ch_2);
            break;}

        case '\\' : {
            delen(uk_ch_1, uk_ch_2);
            break;}

        default:{
            printf("Извините, но программа не поддерживает такое математическое действие, как:\n %c \n", *uk_deistvie);
            printf("Пожалуйста, перезапустите программу");
            break;
        }
    }
    return 0;
}
