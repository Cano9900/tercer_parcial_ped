#include <iostream>

using namespace std;

int EncontrarMaximo(int datos[], int n)
{
    // Caso base: un solo elemento restante
    if (n == 1)
    {
        return datos[0];
    }

    // Una única llamada recursiva por ejecución
    int maxAnterior = EncontrarMaximo(datos, n - 1);

    // Comparación con el elemento evaluado en esta llamada
    if (datos[n - 1] > maxAnterior)
    {
        return datos[n - 1];
    }
    return maxAnterior;
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};
    int n = sizeof(datos) / sizeof(datos[0]);

    int resultado = EncontrarMaximo(datos, n);
    cout << "El valor maximo es: " << resultado << endl;

    return 0;
}