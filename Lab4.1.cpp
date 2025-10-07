// Lab_04_1.cpp
// < Кальченко Ярослав >
// Лабораторна робота № 4.1
// Цикли
// Варіант 6



#include <iostream>	
#include <cmath>
using namespace std;
int main()
{
	int N; // Вхідний параметр
	int k; 
	double P; // Значення добутку
	cout << "N = "; cin >> N;
	// Перший спосіб - цикл while з передумовою
	P = 1;
	k = N;
	while (k <= 19)
	{
		P *= (k - N) * 1.0 / (k + N) + 1;
		k++;
	}
	cout << P << endl;
	// Другий спосіб - цикл while з післяумовою
	P = 1;	
	k = N;
	do {
		P *= (k - N) * 1.0 / (k + N) + 1;
		k++;
	} while (k <= 19);
	cout << P << endl;
	// Третій спосіб - цикл for зі збільшенням від N до 19
	P = 1;
	for (k = N; k <= 19; k++)
	{
		P *= (k - N) * 1.0 / (k + N) + 1;
	}
	cout << P << endl;
	// Четвертий спосіб - цикл for зі зменшенням від 19 до N
	P = 1;
	for (k = 19; k >= N; k--)
	{
		P *= (k - N) * 1.0 / (k + N) + 1;
	}
	cout << P << endl;
	return 0;
}