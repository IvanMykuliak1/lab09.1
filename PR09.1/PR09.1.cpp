#include "ISum.h" 

#include <iostream>
#include <iomanip>
#include <cmath> 

int main() {
    double x_start, x_end, dx, eps;

    std::cout << "x_start = "; std::cin >> x_start;
    std::cout << "x_end = "; std::cin >> x_end;
    std::cout << "dx = "; std::cin >> dx;
    std::cout << "eps = "; std::cin >> eps;

    std::cout << std::fixed;

    std::cout << "---------------------------------------------" << std::endl;

    std::cout << "|" << std::setw(7) << "x" << " |"
        << std::setw(12) << "ln(x)" << " |"
        << std::setw(12) << "S" << " |"
        << std::setw(5) << "n" << " |"
        << std::endl;
    std::cout << "---------------------------------------------" << std::endl;

    for (double x = x_start; x <= x_end; x += dx) {

        //пер. чи можна рахувати логарифм x має бути > 0
        if (x <= 0) {

            std::cout << "|" << std::setw(7) << std::setprecision(2) << x << " |"

                << std::setw(12) << "n/a" << " |"

                << std::setw(12) << "n/a" << " |"

                << std::setw(5) << "-" << " |"

                << std::endl;

            continue; //пропускаємо цю ітерацію
        }

        //викл.функцію S і отримуємо "коробку" з результатами
        CalculationResult result = Sum::S(x, eps);

        std::cout << "|" << std::setw(7) << std::setprecision(2) << x << " |"

            << std::setw(12) << std::setprecision(6) << std::log(x) << " |"

            << std::setw(12) << std::setprecision(6) << result.sum << " |"

            << std::setw(5) << result.n << " |"

            << std::endl;
    }

    std::cout << "---------------------------------------------" << std::endl;

    return 0;
}