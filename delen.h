void delen (double * uk_chisl_1, double * uk_chisl_2)
{
    if (*uk_chisl_2 != 0){
        printf("Как скажешь, братан! :)\n");
        double otvet;
        double * uk_otvet = &otvet;

        otvet = *uk_chisl_1 / *uk_chisl_2;
        printf("Вычисления были успешно выполнены.\nОтвет:%lf\n", *uk_otvet);
    }
    else{
        printf("Вы записали, что второе число равняется:%lf. \n", *uk_chisl_2);
        printf("Но деление на ноль невозможно! \nПожалуйста, перезапустите программу :) \n");
    }
}
