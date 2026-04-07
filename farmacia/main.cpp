#include <iostream>
#include <string> 
using namespace std;

class Farmacia {
private:
    int edad;
    int cantidad = 200;

public:
    Farmacia(int n1) {
        edad = n1;
    }


    bool validarPresencia() {
        string respuesta;
        
        cout << "Bienvenido a farmacias UPTA." << endl;
        cout << "¿Se encuentra algun farmaceutico presente? (si/no): ";
        cin >> respuesta;

        if (respuesta == "si") {
            cout << "Farmaceutico activo" << endl;
            return true;
        } 
        else if (respuesta == "no") {
            cout << "Farmaceutico ausente, Vuelva mas tarde." << endl;
           return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'si' o 'no'." << endl;
            return false;
        }
    }
    
    
    bool EdadApta() {
        if (edad > 12) {
            cout << "El paciente es mayor de 12 años." << endl;
            return true;
        } else {
            cout << "El paciente no cumple con la edad suficiente" << endl;
            return false;
        }
    }
    
    
        bool validarReceta() {
        string respuesta;
        
        cout << "¿el paciente cuenta con una receta vencida? (si/no): ";
        cin >> respuesta;

        if (respuesta == "no") {
            cout << "paciente con receta correcta, siga al siguiente paso." << endl;
            return true;
            
        } 
        else if (respuesta == "si") {
            cout << "paciente sin receta o receta vencida, acuda a un medico." << endl;
            return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'si' o 'no'." << endl;
            return false;
        }
    }
    
    
            bool validarSello() {
        string respuesta;
        
        cout << "¿el sello de la clinica es visible en la receta? (si/no): ";
        cin >> respuesta;

        if (respuesta == "si") {
            cout << "paciente con receta correcta" << endl;
            cout << "cantidad de tabletas de antibioticos disponibles: " << cantidad << endl;
            return true;
            
        } 
        else if (respuesta == "no") {
            cout << "paciente con receta sin sello" << endl;
            return false;
        } 
        else {
            cout << "Opcion no valida. Por favor responda 'si' o 'no'." << endl;
            return false;
        }
    }
};


int main() {

    Farmacia paciente1(20);
    

if (paciente1.validarPresencia()) {
    
    if (paciente1.EdadApta()) {
    
        if (paciente1.validarReceta()){
    
     paciente1.validarSello();
     
        }
    }
}
    return 0;
} 
