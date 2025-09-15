// Funciones.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
using namespace std;

/*
double maximo(double x, double y) {
	return (x > y) ? x : y;
}
double maximo(double v[], int tam) {
	double max = v[0];
	for (int i = 1; i < tam; i++)
		if(v[i] > max)
		max = v[i];
	return max;
}*/

int suma(int n) {
	int sum = 0;
	while (n > 0) {
		sum = sum + n % 10; //sumar cada dígitp
		n = n / 10; //eliminar el último dígito
	}
	return sum;
}


int main() {

	int num;
	cout << "Ingresa un número" << endl;
	cin >> num;
	cout << "La suma de los dígitos es: " << suma(num) << endl;
	
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
