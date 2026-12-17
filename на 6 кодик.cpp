#include <iostream>
#include <cmath>
#include <string>
using namespace std;

class PowerCalculator 
{
private:

    double lastResult;
    string lastOperationInfo;

public:
    // Конструктор по умолчанию
    PowerCalculator() 
    {
        lastResult = 0.0;
        lastOperationInfo = "Вычислений еще не проводилось.";
    }

    // 1. Возведения числа в произвольную степень
    double power(double base, double exponent) 
    {
        lastResult = pow(base, exponent);
        lastOperationInfo = "Результат hsdjfhakjdk вычислений: " + to_string(base) + " в степени " + to_string(exponent) + " = " + to_string(lastResult);
        return lastResult;
    }

    // 2. Числа в квадрате
    double square(double number) 
    {
        lastResult = number * number;
        lastOperationInfo = "Квадрат числа " + to_string(number) + " = " + to_string(lastResult);
        return lastResult;
    }

    // 3. Возведение числа в куб
    double cube(double number) 
    {
        lastResult = number * number * number;
        lastOperationInfo = "Куб числа " + to_string(number) + " = " + to_string(lastResult);
        return lastResult;
    }

    // 4. Получения информации о последнем расчете
    string getLastCalculation() const 
    {
        return lastOperationInfo;
    }
};

int main() {
    setlocale(LC_ALL, "");

    PowerCalculator calc;
    double u_base = 0;
    double u_exponent = 0;
    cout << "Введите число и его степень:" << endl;
    cin >> u_base >> u_exponent;
    calc.power(u_base, u_exponent);// любая степень
    cout << calc.getLastCalculation() << endl;

    calc.square(u_base);// квадрат
    cout << calc.getLastCalculation() << endl;

    calc.cub(u_base);//куб
    cout << calc.getLastCalculation() << endl;

    // Задержка экрана, чтобы окно не закрылось при запуске
    system("pause");
    return 0;
}

// Можно еще сделать так чтобы оно спрашивало выберите 1-3 и типо степ/квадр/куб?