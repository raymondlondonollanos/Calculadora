#include <iostream>
#include "Calculadora.h"

int main()
{
	decorarBordes();

	int num{ mostrarSeleccionOperacion() };

	realizarOperacion(num, solicitudNumUno(), solicitudNumDos());

	return 0;
}