#include <SFML/Graphics.hpp>
#include <iostream>
#include <map>
#include <string>
using namespace std;

class Registro {
protected:
    string nombre;
    int cantidad;
public:
    Registro(string _nombre, int _cantidad) : nombre(_nombre), cantidad(_cantidad) {}
    virtual void Mostrar() = 0;
    int obtenerCantidad() { return cantidad; }
    string obtenerNombre() { return nombre; }
};
class Persona : public Registro {
public:
    Persona(string _nombre, int _cantidad) : Registro(_nombre, _cantidad) {}
    void Mostrar() override {
        cout << "Nombre: " << nombre << "  |  Cantidad: " << cantidad << endl;
    }
};
class SistemaDeRegistro {
private:
    map < string, int > contador;

public:
    void agregarRegistro(string nombre) {
        contador[nombre]++;
    }
    void mostrarRegistros() {
        cout << "\nTabla de nombres y cantidades:\n";
        cout << "Nombre\tCantidad\n";
        for (auto& entry : contador) {
            cout << entry.first << "\t" << entry.second << endl;
        }
    }
    map < string, int > & obtenerContador() {
        return contador;
    }
};
int main() {
    sf::RenderWindow window(sf::VideoMode(1000, 600), "Sistema de Registro");
    SistemaDeRegistro sistema;
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Juan");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Maria");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Carlos");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Ana");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Pedro");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Lucia");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Miguel");
sistema.agregarRegistro("Laura");
sistema.agregarRegistro("Laura");
sistema.agregarRegistro("Laura");
sistema.agregarRegistro("Laura");
sistema.agregarRegistro("Laura");
sistema.agregarRegistro("Laura");
sistema.agregarRegistro("Javier");
sistema.agregarRegistro("Javier");
sistema.agregarRegistro("Javier");
sistema.agregarRegistro("Javier");
sistema.agregarRegistro("Javier");
sistema.agregarRegistro("Isabel");
sistema.agregarRegistro("Isabel");
sistema.agregarRegistro("Isabel");
sistema.agregarRegistro("Isabel");
sistema.agregarRegistro("Felipe");
sistema.agregarRegistro("Felipe");
sistema.agregarRegistro("Felipe");
sistema.agregarRegistro("Rosa");
    sistema.mostrarRegistros();

    map < string, int > & contador = sistema.obtenerContador();
    sf::Font font;
    if (!font.loadFromFile("C:/SFML/fonts/arial.ttf")) {
        std::cerr << "Error al cargar la fuente." << std::endl;
        return -1;
    }

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }

        window.clear(sf::Color(255, 255, 255));
        float tableX = 50.0f, tableY = 100.0f;
        float barWidth = 200.0f;
        float barHeight = 30.0f;

        int i = 0;
        for (auto& entry : contador) {
            sf::Text labelText;
            labelText.setFont(font);
            labelText.setString(entry.first);
            labelText.setCharacterSize(24);
            labelText.setFillColor(sf::Color(0, 0, 0));  // Color de texto negro
            labelText.setPosition(tableX, tableY + i * (barHeight + 10));
            window.draw(labelText);

            sf::RectangleShape bar(sf::Vector2f(barWidth * (entry.second / 6.0f), barHeight));
            bar.setFillColor(sf::Color(100, 255, 100));
            bar.setPosition(tableX + 200.0f, tableY + i * (barHeight + 10));
            window.draw(bar);

            sf::Text valueText;
            valueText.setFont(font);
            valueText.setString(std::to_string(entry.second));
            valueText.setCharacterSize(24);
            valueText.setFillColor(sf::Color(0, 0, 0));
            valueText.setPosition(tableX + 200.0f + barWidth + 10.0f, tableY + i * (barHeight + 10));
            window.draw(valueText);
            i++;
        }
        window.display();
    }
    return 0;
}
