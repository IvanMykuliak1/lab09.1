#pragma once

//Оголошує  Sum::S, яка приймає x та eps і повертає CalculationResult
//Описує CalculationResult де буде лежати результат sum та n
struct CalculationResult {
    double sum;
    int n;
};
 
namespace Sum {
   
    CalculationResult S(const double x, const double eps);
}