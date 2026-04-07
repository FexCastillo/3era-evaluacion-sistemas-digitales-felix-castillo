
#include <iostream>
#include <string> 
using namespace std;

class Ferreteria {
private:
    double monto;
    int tamaño;
    int unidades;
    int diametro;
    int hora;
    int pvc = 10;
    int metal = 20;

public:
    Ferreteria() {
        monto = 0;
    }



    bool validarMaterial() {
        string respuesta;
        
        cout << "Bienvenido a Ferreteria UPTA." << endl;
        cout << "Ha entrado un nuevo cliente, desea comprar un tubo pvc o metal? ";
        cin >> respuesta;

        if (respuesta == "pvc") {
            
            monto = pvc; 
            
            cout << "el valor del tubo pvc es: " << monto << endl;
            return true;
        } 
        else if (respuesta == "metal") {
            
            monto = metal;
            
            cout << "el valor del tubo de metal es: " << monto << endl;
           return true;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'pvc' o 'metal'." << endl;
            return false;
        }
    }
    
    
            bool validarTamaño() {
                
        cout << "de que tamaño desea el tubo? ";
        cin >> tamaño;

        
        if (tamaño > 3) {
            
            monto = monto + (tamaño - 3) * 10 ; 
            
            cout << "el precio del tubo te quedaria en: " << monto << endl;

        } else {
            cout << "el precio te quedaria:  "<< monto << endl;

        }
        return true;
        
    }
    
    
            bool validarDiametro() {
                
        cout << "cual seria el diametro del tubo? ";
        cin >> diametro;

        
        if (diametro > 2) {
            
            monto = monto + (diametro - 2) * 5 ; 
            
            cout << "el precio del tubo te quedaria en: " << monto << endl;

        } else {
            cout << "el precio te quedaria:  "<< monto << endl;

        }
        return true; 
        
    }
    
            bool validarUnidades() {
                
        cout << "cuantas unidades se va a llevar? ";
        cin >> unidades;

        monto = unidades * monto;
        
        if (unidades > 10) {
            
            monto = monto - (monto * 0.10); 
            
            cout << "el precio total con un descuento del 10%. quedaria en: " << monto << endl;

        } else {
            cout << "el precio te quedaria:  "<< monto << endl;

        }
        return true;
        
    }
    
    
    bool validarHorario() {
    int hora;
    cout << "Que hora es actualmente? (Usa formato 0-23): ";
    cin >> hora;

    if (hora >= 19 || hora < 5) {
        
        double recargo = monto * 0.15; 
        
        monto = monto + recargo;
        
        cout << "Se ha aplicado un recargo nocturno del 15%. El monto seria: " << monto << endl;
    } else {
        cout << " Sin recargos." << endl;
    }
    return true;
}
   
    bool validarCredito() {
        string respuesta;
        
        cout << "el cliente cuenta con credito? ";
        cin >> respuesta;

        if (respuesta == "si") {
            
            monto = monto * 0.20; 
            
            cout << "el monto a pagar es de: " << monto << endl;
            return true;
        } 
        else if (respuesta == "no") {
            
            
            cout << "el monto a pagar es: " << monto << endl;
           return true;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'pvc' o 'metal'." << endl;
            return false;
        }
    }   
   
};


int main() {

    Ferreteria cliente1;
    
    if (cliente1.validarMaterial()) {
        
       if (cliente1.validarTamaño()){
           
          if  (cliente1.validarDiametro()){
              
            if  (cliente1.validarUnidades()){
                
              if  (cliente1.validarHorario()){
                  
                  cliente1.validarCredito();
              } 
            }
          }
       }
    } 
     


    return 0;
} 