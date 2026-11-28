#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/**
 * @brief Считывает с клавиатуры занчение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Проверяет, пройдет ли кирпич в отверстие
 * @param x, y, z - значения сторон кирпича
 * @param r, s - значения сторон отверстия
 * @return результат проверки
 */
void yesOrNo(const double x, const double y, const double z, const double r, const double s);

/**
 * @brief Находит максимальное значение
 * @param x - значение пармаетра x
 * @param y - значение параметра y
 * @return максимальное значение
 */
double myMax(const double x, const double y);


/**
 * @brief Находит минимальное значение
 * @param x - значение пармаетра x
 * @param y - значение параметра y
 * @return минимальное значение
 */
double myMin(const double x, const double y);

/*
* @brief точка входа в программу
* @return возвращает 0, если программа выполнена корректно
*/
int main() {
	double x = getDouble();
    double y = getDouble();
    double z = getDouble();
    double r = getDouble();
    double s = getDouble();
    yesOrNo(x, y, z, r, s);
    return 0;
}

double getDouble(){
    double side = 0.0;
    if (scanf("%lf",&side) != 1)
        {
            printf("Error");
            exit(1);
        }
    return side;
}

void yesOrNo(const double x, const double y, const double z, const double r, const double s){
    double maxR = myMax(r, s);
    double minR = myMin(r, s);
    double firstMin = myMin(x, myMin(y, z));
    double secondMin = myMin (x, myMax(y, z));
    if (firstMin <= minR && secondMin <= maxR){
        printf("Кирпич пройдёт в отверстие");
    }
    else{
        printf("Кирпич не пройдёт в отверстие");
    }
}

double myMax(const double x, const double y){
    if (x > y){
        return x;
    }
    else{
        return y;
    }
}

double myMin(const double x, const double y){
    if (x < y){
        return x;
    }
    else{
        return y;
    }
}

