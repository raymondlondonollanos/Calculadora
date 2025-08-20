
#include <iostream>
#pragma once
#ifndef CALCULADORA_H
#define CALCULADORA_H

template <typename T, typename U>
double suma(T t, U u)
{
	return t + u;
}

template <typename T, typename U>
double resta(T t, U u)
{
	return t - u;
}

template <typename T, typename U>
double multiplicacion(T t, U u)
{
	return t * u;
}

template <typename T, typename U>
double division(T t, U u)
{
	return t / u;
}

void decorarBordes();

int mostrarSeleccionOperacion();

template <typename T , typename U>
void realizarOperacion(int selecion, T t, U u)
{
	switch (selecion)
	{
	case 1:
	{
		std::cout << "Resultado de la suma es:  " << suma(t, u);
		break;
	}
	case 2:
	{
		std::cout << "Resultado de la resta es:  " << resta(t, u);
		break;
	}case 3:
	{
		std::cout << "Resultado de la multiplicacion es:  " << multiplicacion(t, u);
		break;
	}case 4:
	{
		std::cout << "Resultado de la division es:  " << division(t, u);;
		break;
	}default:
		std::cout << "Desconocido.";

	}
}

int solicitudNumUno();

int solicitudNumDos();

#endif // !CALCULADORA_H


