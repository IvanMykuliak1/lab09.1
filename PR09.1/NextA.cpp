#include "INextA.h"
#include <cmath>
// Реалізація функції з INextA.h
void NextA::A(const double x, const int n, double& a, double& s) {

    //вик рекурентну формулу 
    double a_next = (std::pow(-1, n) * std::pow(x - 1, n + 1)) / (n + 1);

    s += a_next;

    //оновл член для наступної ітер
    a = a_next;
}