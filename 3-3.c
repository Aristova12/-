#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Вычисляет значение функции sin(x)
 * @param x   значение параметра x
 * @return Рассчитанное значение функции
 */
double getY(const double x);

/**
 * @brief Безопасный ввод вещественного числа с клавиатурой
 * @return Введенное значение
 */
 double getDouble();


/**
 * @brief Вычисляет сумму функционального ряда с заданной точностью
 * @param x   значение параметра x
 * @param e   заданная точность вычислений
 * @return Рассчитанная сумма ряда
 */
double getSum(const double x, const double e);

/**
 * @brief Вычисляет коэффициент для следующего члена ряда
 * @param x   значение параметра x
 * @param i   номер следующего члена ряда
 * @return Рассчитанный коэффициент
 */
double getCoef(const double x, const int i);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Enter xbegin: \n");
    double xbegin = getDouble();

    printf("Enter xend: \n");
    double xend = getDouble();

    printf("Enter step: \n");
    double step = getDouble();

    printf("Enter epsilon (e): \n");
    double e = getDouble();

    printf("x\t\t Y\t\t S\n");
    printf("------------------------------------------\n");

    for (double x = xbegin; x < xend + step / 2; x += step)
    {
        printf("%lf\t %lf\t %lf\n", x, getY(x), getSum(x, e));
    }

    return 0;
}

double getY(const double x)
{
    return sin(x);
}

double getSum(const double x, const double e)
{
    double a = x;
    double result = a;
    int i = 1;

    while (fabs(getY(x)-result) >= e)
    {
        a *= getCoef(x, i);
        result += a;
        i++;
    }

    return result;
}

double getCoef(const double x, const int i)
{
    return -x * x / ((2.0 * i) * (2.0 * i + 1.0));
}

double getDouble()
{
    double value = 0.0;
    if (scanf("%lf", &value) != 1)
    {
        printf("Error input\n");
        exit(1);
    }
    return value;
}
