void vychitanie (double * uk_chisl_1, double * uk_chisl_2)
{
    printf("Как скажешь, братан! :)\n");
    double otvet;
    double * uk_otvet = &otvet;

    otvet = *uk_chisl_1 - *uk_chisl_2;
    printf("Вычисления были успешно выполнены.\nОтвет:%lf\n", *uk_otvet);
}
