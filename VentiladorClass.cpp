#include <iostream>
#include <string>

using namespace std;

class Ventilador {
private:
    // 1. ATRIBUTOS PRIVADOS 
    string marca;
    int velocidad;  
    bool encendido;
    string color;

public:
    // 2. CONSTRUCTOR 
    Ventilador(string marcaFan, string colorFan) {
        marca = marcaFan;
        color = colorFan;
        velocidad = 0;      
        encendido = false;  
    }

    // 3. MÉTODO 1: Encender/Apagar
    void power() {
        encendido = !encendido; // Cambia de true a false o viceversa
        
        if (encendido) {
            velocidad = 1; // Al encender, pone velocidad mínima
            cout << "El ventilador " << marca << " se ha ENCENDIDO." << endl;
            cout << "Velocidad actual: " << velocidad << endl;
        } else {
            velocidad = 0;
            cout << "El ventilador " << marca << " se ha APAGADO." << endl;
        }
    }

    // 4. MÉTODO 2: Aumentar velocidad
    void subirVelocidad() {
        if (encendido) {
            if (velocidad < 3) {
                velocidad++;
                cout << "Velocidad aumentada a nivel " << velocidad << endl;
            } else {
                cout << "Ya está en la velocidad MÁXIMA" << endl;
            }
        } else {
            cout << "Primero enciende el ventilador." << endl;
        }
    }

    // 5. MÉTODO 3: Bajar velocidad
    void bajarVelocidad() {
        if (encendido) {
            if (velocidad > 1) {
                velocidad--;
                cout << "Velocidad bajada a nivel " << velocidad << endl;
            } else if (velocidad == 1) {
                cout << "Ya está en la velocidad MÍNIMA. Usa power() para apagarlo." << endl;
            }
        } else {
            cout << "El ventilador está apagado." << endl;
        }
    }

    // 6. MÉTODO 4: Mostrar información
    void mostrarEstado() {
        cout << "\n=== ESTADO DEL VENTILADOR ===" << endl;
        cout << "Marca:  " << marca << endl;
        cout << "Color:  " << color << endl;
        cout << "Estado: " << (encendido ? "ENCENDIDO" : "APAGADO") << endl;
        cout << "Velocidad: Nivel " << velocidad << "/3" << endl;
        cout << "==============================\n" << endl;
    }
};

int main() {
    cout << "=== PRUEBA DE CLASE VENTILADOR ===\n" << endl;

 
    Ventilador ventiladorSala("Samsung", "Blanco");
    Ventilador ventiladorCuarto("Mabe", "Negro");

   
    cout << "\n*** VENTILADOR DE LA SALA ***" << endl;
    ventiladorSala.mostrarEstado();
    
    // Probar métodos
    ventiladorSala.power();          
    ventiladorSala.subirVelocidad();  
    ventiladorSala.subirVelocidad();  // Nivel 3
    ventiladorSala.mostrarEstado();
    
    // segundo vent
    cout << "\n*** VENTILADOR DEL CUARTO ***" << endl;
    ventiladorCuarto.mostrarEstado();
    
    // Probar casos diferentes
    ventiladorCuarto.subirVelocidad(); // aqui tira apagado
    ventiladorCuarto.power();          // Encender
    ventiladorCuarto.bajarVelocidad(); // minimi
    ventiladorCuarto.subirVelocidad(); // level 2
    ventiladorCuarto.mostrarEstado();
    
    // Apagar ambos
    cout << "\n*** APAGANDO VENTILADORES ***" << endl;
    ventiladorSala.power();
    ventiladorCuarto.power();
    
    // Estado final
    ventiladorSala.mostrarEstado();
    ventiladorCuarto.mostrarEstado();

    return 0;
}
