// Semana 7 - Flota de Camiones.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int cuadrado(int n)
{
	return n * n;
	
}


int main()
{
    int numero = 0;
	int conteo = 0;

	for (int i = 0; i < 500; i++)
	{
		numero = i;

		if (cuadrado(numero) == numero || cuadrado(numero)%10 == numero || cuadrado(numero)%100 == numero || cuadrado(numero)%1000 == numero)
		{
			cout << numero << "\n";
			conteo++;
		}
	}

	cout << "Hay " << conteo << " Camiones.";




}
