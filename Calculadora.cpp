#include "Calculadora.h"
#include <iostream>

void decorarBordes()
{
	for(std::size_t i{0}; i < 20 ; ++ i)
	std::cout << '*';

	std::cout << '\n';
}

int mostrarSeleccionOperacion()
{
	int selecUsuario{};

	std::cout << "Seleciona la operacion a realizar. \n";
	std::cout << "1. suma\n";
	std::cout << "2. resta\n";
	std::cout << "3. multiplicacion\n";
	std::cout << "4. division\n";
	std::cout << "Ingrese su seleccion: ";
	std::cin >> selecUsuario;

	return selecUsuario;
}



int solicitudNumUno()
{
	int inputNumUno{};
	std::cout << "Ingresa el primer numero: ";
	std::cin >> inputNumUno;

	return inputNumUno;
}

int solicitudNumDos()
{
	int inputNumDos{};
	std::cout << "Ingresa el segundo numero: ";
	std::cin >> inputNumDos;
	return inputNumDos;
}
