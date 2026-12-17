#include <iostream>
using namespace std;
struct IdealGas {
	static double pressureGas(const double R, const double mol, const double  T, const double V) {
		double pressure = ((mol * R * T) / V) / 1000;
		return pressure;
	}
	static double volumeGas(const double R, const double mol, const double  T, const double P) {
		double volume = ((mol * R * T) / P) * 1000;
		return volume;
	}
	static double tempGas(const double R, const double mol, const double  P, const double V) {
		double temp = (P * V) / (mol * R) / 1000;
		return temp;
	}
	static double moleSGas(const double R, const double P, const double  T, const double V) {
		double moles = (P * V) / (R * T) / 1000;
		return moles;
	}
};

int main() {
	double R = 8.31446262;
	double mol = 0.5;
	double T = 350;
	double P = 50000;
	double V = 29.1;
	cout << "Characteristics of ideal gas (p*V=n*R*T):" << endl;
	cout << "-----------------------------------------" << endl;
	cout << "Pressure in ideal gas: " << IdealGas::pressureGas(R, mol, T, V) << " Pa" << endl;
	cout << "Volume in ideal gas: " << IdealGas::volumeGas(R, mol, T, P) << " L" << endl;
	cout << "Temperature in ideal gas: " << IdealGas::tempGas(R, mol, P, V) << " K" << endl;
	cout << "Moles in ideal gas: " << IdealGas::moleSGas(R, P, T, V) << " moles"<< endl;
	return 0;
}
