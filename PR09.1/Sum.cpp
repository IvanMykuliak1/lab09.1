#include "ISum.h"
#include "INextA.h"
#include <cmath>

//Читає ISum.h, шоб переконатися що він робить все за інструкцією
//І ще читає INextA.h, шоб знати як його викликати
// Реалізація функції з ISum.h Sum::, рахує наступний доданок і додає до суми
CalculationResult Sum::S(const double x, const double eps) {

    double sum = 0.0;
    int n = 1; 

    double a_current = (x - 1);

    sum = a_current;

    //Цикл доки останній доданий член більший за точність
    while (std::abs(a_current) > eps) {
        //викл. ф A  шоб вона порахувала n
        //додала його до sum і онов. a_current
        NextA::A(x, n, a_current, sum);
        n++; 
    }

    //результати в CalculationResult 
    CalculationResult res;
    res.sum = sum;
    res.n = n; 

    return res;
}