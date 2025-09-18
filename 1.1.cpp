// Ejercicio 1.1: Calculadora del Costo Total en una Tienda de Abastos

//   Objetivo: Usar operadores aritméticos básicos y precisión en punto flotante.
//   Descripción: Te han contratado para desarrollar una calculadora de costos sencilla 
//   para una tienda de abastos. Escribe un programa que calcule el costo total de una lista de compras. 
//   El programa debe tomar los precios y las cantidades de los productos como entrada, 
//   luego calcular el subtotal, el impuesto (8%) y el costo total (redondeado a dos decimales). 
//   Si el costo total es mayor a $100, aplica un descuento del 10%. Muestra el costo total, 
//   incluyendo el descuento si es aplicable.

#include<iostream>
#include<string>
using namespace std;

int main(){
    bool flag=true;
    int total=0;
    int numproduct=0;

    while (flag){
        try{
            string cantidadstr="0";
            string preciostr="0";
            numproduct++;


            cout<<"Ingrese el precio del producto número "<<numproduct<<" o ingrese 0 para salir"<<endl;
            cin>>preciostr;
            int precio = stoi(preciostr);
            if (precio==0){
                break;
            }
            cout<<"Ingrese la cantidad de producto número "<<numproduct<<" o ingrese 0 para salir"<<endl;
            cin>>cantidadstr;
            int cantidad = stoi(cantidadstr);
            if (cantidad==0){
                break;
            }else{
                total += (precio*cantidad);
            }
        }
        catch(const exception &e){
            cout<<"Entrada inválida!! intenta de nuevo"<<endl;
            numproduct--;
        }
    }

    cout<<"El total de esta venta es: "<<total<<endl;
    }
}

