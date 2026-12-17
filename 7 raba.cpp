#include <iostream>
#include <stdexcept>

using namespace std;

struct ProportionOperations {

    // пропорция
    static double Proportion(double a, double b, double c) {
        if (a == 0) {
            throw invalid_argument("Делитель 'a' не может быть равен нулю");
        }
        return (b * c) / a;
    }

    // Целое число по его проценту
    static double intbypro(double value, double percent) {
        if (percent == 0) {
            throw invalid_argument("Процент не может быть равен нулю");
        }
        return (value * 100.0) / percent;
    }

    // Коэффициент
    static double Kof(double original, double scaled) {
        if (original == 0) {
            throw invalid_argument("Исходный размер не может быть равен нулю");
        }
        return scaled / original;
    }

    // Увеличение на какой то масштаб
    static double Mashtab(double original, double scaleFactor) {
        if (original < 0) {
            throw invalid_argument("Исходный размер не может быть отрицательным");
        }
        return original * scaleFactor;
    }
};

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");
    try {
        cout << "пропорция 2/4 = 3/x: x = " << ProportionOperations::Proportion(2, 4, 3) << endl;
        cout << "20 это 50% от: " << ProportionOperations::intbypro(20, 50) << endl;
    }
    catch (const exception& e) {
        cout << "ошибка: " << e.what() << endl;
    }
    return 0;
}
