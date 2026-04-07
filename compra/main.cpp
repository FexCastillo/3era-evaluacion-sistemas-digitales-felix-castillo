#include <iostream>
#include <string> 
using namespace std;

class Compra {
private:
    int monto;
    int empanadas = 10;

public:
    Compra(int n1) {
        monto = n1;
    }


    double calculoDescuento(){
        
        return monto - (monto * 0.20); 
        
    }

    bool validarAbierto() {
        string respuesta;
        
        cout << "Bienvenido a restaurant UPTA." << endl;
        cout << "Ha entrado un nuevo cliente, indicale si estamos laborando o si estamos cerrando: ";
        cin >> respuesta;

        if (respuesta == "abierto") {
            cout << "le haz indicado al cliente que estamos abiertos, procede a pasar" << endl;
            return true;
        } 
        else if (respuesta == "cerrado") {
            cout << "le haz indicado al cliente que estamos cerrados, procede a irse" << endl;
           return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'abierto' o 'cerrado'." << endl;
            return false;
        }
    }
    
    
    bool validarMonto() {
        if (monto > 50) {
            cout << "el monto coincide para el descuento del 20%, el monto a pagar seria: "<< calculoDescuento() << endl;
            return true;
        } else {
            cout << "El monto no coincide para el descuento." << endl;
            return false;
        }
    }
    
    
        bool validarStock() {
        if (empanadas > 0) {
            cout << "en stock hay " << empanadas << " empanadas"<< endl;
            return true;
        } else {
            cout << "no hay en stock no coincide para el descuento" << endl;
            return false;
        }
        
        
    }
    
        bool validarLlevar() {
        string respuesta;
        
        cout << "¿la orden es para llevar? (si/no): ";
        cin >> respuesta;

        if (respuesta == "si") {
            cout << "coincide para el descuento." << endl;
            return true;
            
        } 
        else if (respuesta == "no") {
            cout << "no coincide para el descuento." << endl;
            return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'si' o 'no'." << endl;
            return false;
        }
    }
    
            bool validarPago() {
        string respuesta;
        
        cout << "¿realizara el pago con tarjeta? (si/no): ";
        cin >> respuesta;

        if (respuesta == "si") {
            cout << "coincide para el descuento." << endl;
            return true;
            
        } 
        else if (respuesta == "no") {
            cout << "no coincide para el descuento." << endl;
            return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'si' o 'no'." << endl;
            return false;
        }
    }
    
    
    
            bool validarVIP() {
        string respuesta;
        
        cout << "¿el cliente es VIP? (si/no): ";
        cin >> respuesta;

        if (respuesta == "si") {
            cout << "coincide para el descuento" << endl;
            return true;
            
        } 
        else if (respuesta == "no") {
            cout << "no coincide para el descuento" << endl;
            return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'si' o 'no'." << endl;
            return false;
        }
    }
};


int main() {

    Compra cliente1(51);
    

if (cliente1.validarAbierto()) {
    
    if (cliente1.validarLlevar()) {
    
        if (cliente1.validarVIP()){
            
            if (cliente1.validarPago()){
                
              if (cliente1.validarStock()){  
            
     cliente1.validarMonto();
     
              }
     
           }
        }
    }
}

    return 0;
} 
