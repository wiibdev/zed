#include <iostream>
using namespace std;

    int main()
    {
        float real;
        float cotacaodolar;
        float dolar;

            cout << "Programa de conversão de Reais para Dolares";

            cout << "\nDigite a quantidade possuída em reais: ";
            cin >> real;
            cout << "\nDigite a cotação do dia: ";
            cin >> cotacaodolar;

            dolar = cotacaodolar*real;

            cout << "\nSua quantia em dolares: "
            << dolar;
    }
