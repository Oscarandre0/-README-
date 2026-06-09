#include <iostream>
#include <vector>

using namespace std;

class Vehiculo {  //esto para hacer la clase
protected: // Para que no sea accesible desde fuera pero los Child (Hijos) si puedan acceder a la Clase Vehiculo
    string marca; // tipo de dato para almacenar texto
    int anio; //tipo de dato para almacenar los números

public:
    Vehiculo(string marca, int anio) {  //Contructor de la marca y el año
        this->marca = marca;
        this->anio = anio;
    }

    string getMarca() const {  //Get para obtener la marca
        return marca;
    }

    int getAnio() const {  //La misma cosa con Get pero en vez de marca el Anio (Año)
        return anio;
    }

    virtual void mostrarInfo() const { //Aqui se usa virtual para permitir usar el Polimorfismo y para las clases hijas (child)
        cout << "Marca: " << marca
             << " | Anio: " << anio << endl;
    }


};// Y cerrar todo el script }; porque si no esta cosa explota (Literal y metafóricamente)

// Clase hija
class Automovil : public Vehiculo { //Aqui emparentamos a la clase vehiculo que seria el hijo "Child" de Automóvil que seria su "Parent" en la jerarquía del programa
private:
    int puertas;

public:
    Automovil(string marca, int anio, int puertas) //Aqui la clase hija llama al contructor que hice anteriormente en el padre osea vehiculo
        : Vehiculo(marca, anio) {
        this->puertas = puertas;
    }

    int getPuertas() const {
        return puertas;
    }

    void mostrarInfo() const override { //Aqui sobreescribire el método del padre gracias al uso del Polimorfismo osea aver ustado arriba Virtual void mostrarinfo
        cout << "[Automovil] "
             << "Marca: " << marca
             << " | Anio: " << anio
             << " | Puertas: " << puertas
             << endl;
    }
};//Reitero con esto evitamos que todo el script explote

class Motocicleta : public Vehiculo { // Otra clase hija
private:
    int cilindrada;

public:
    Motocicleta(string marca, int anio, int cilindrada)
        : Vehiculo(marca, anio) {
        this->cilindrada = cilindrada;
    }

    int getCilindrada() const {
        return cilindrada;
    }

    void mostrarInfo() const override {
        cout << "[Motocicleta] "
             << "Marca: " << marca
             << " | Anio: " << anio
             << " | Cilindrada: " << cilindrada
             << " cc"
             << endl;
    }
};

int main() { //funcion principal

    vector<Vehiculo*> vehiculos; //Gracias al Polimorfismo podemos guardar Automoviles y Motocicletas en el mismo Int main

    vehiculos.push_back(new Automovil("Toyota", 2022, 4));
    vehiculos.push_back(new Motocicleta("Yamaha", 2021, 600));

    cout << "Inventario de vehiculos\n\n";
    for (const auto& v : vehiculos) { //Aqui se muestra la información de cada vehículo usando el método mostrarInfo que es virtual y sobreescrito en cada clase hija
        v->mostrarInfo();
    }
   
    return 0;
}