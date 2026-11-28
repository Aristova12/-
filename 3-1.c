#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры значение
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что шаг > 0
 * @param step - значение шага
 * @return Результат проверки
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что интервал задн корректно
 * @param xbegin - начало интервала
 * @param xend - конеу интервала
 * @return Результат проверки
 */
void checkSegment(const double xbegin,const double xend);

/**
 * @brief вычисляет значение функции по заданной формуле
 * @param x - значение параметра х
 * @return рассчитанное значение
 */
double getY(const double x);

/*
* @brief точка входа в программу
* @return возвращает 0, если программа выполнена корректно
*/
int main()
{
    double xbegin = getValue("Введите начало интервала: ");
    double xend = getValue("Введите конец интервала: ");
    double step = getValue("Введите шаг: ");
    checkStep(step);
    checkSegment(xbegin,xend);
    double x = xbegin;
    while (x < xend + step){
        printf("x = %lf, y = %lf\n",x,getY(x));
        x+=step;
    }
    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    double value = 0;
    if (scanf("%lf", &value)!= 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return value;
}

void checkStep(const double step)
{
    if (step<=0)
    {
        printf("Шаг должен быть больше 0");
        exit(1);
    }
}

void checkSegment(const double xbegin,const double xend)
{
    if (xbegin > xend)
    {
        printf("Начало интервала должно быть меньше конца");
        exit(1);
    }
}

double getY(const double x)
{
    return 0.29*pow(x, 3) + x - 1.2502;
}
