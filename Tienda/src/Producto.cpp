#include "Producto.h"

Producto::Producto(std::string nombre, float precio, int stock, int vendidos)
    : nombre(nombre), precio(precio), stock(stock), vendidos(vendidos) {}

Producto::Producto() : nombre(""), precio(0), stock(0), vendidos(0) {}

void Producto::actualizarPrecio(float nuevoPrecio) {
    precio = nuevoPrecio;
}

void Producto::reabastecer(int cantidad) {
    stock += cantidad;
}

float Producto::vender(int cantidad) {
    if (cantidad > stock) {
        std::cout << "No hay suficiente stock para vender " << cantidad << " unidades de " << nombre << "\n";
        return 0.0f;
    }
    stock -= cantidad;
    vendidos += cantidad;
    float ingreso = cantidad * precio;
    std::cout << "Venta realizada: " << cantidad << " unidades de " << nombre << " ($" << ingreso << ")\n";
    return ingreso;
}

float Producto::consultarValorInventario() const {
    return precio * stock;
}

void Producto::resumenProducto() const {
    std::cout << std::left << std::setw(15) << nombre
              << " | Precio: $" << std::setw(10) << precio
              << " | Stock: " << std::setw(5) << stock
              << " | Vendidos: " << vendidos << "\n";
}

std::string Producto::getNombre() const { return nombre; }
float Producto::getPrecio() const { return precio; }
int Producto::getStock() const { return stock; }
