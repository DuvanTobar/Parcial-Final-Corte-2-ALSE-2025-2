#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>
#include <iostream>
#include <iomanip>

class Producto {
private:
    std::string nombre;
    float precio;
    int stock;
    int vendidos;

public:
    Producto(std::string nombre, float precio, int stock, int vendidos);
    Producto();

    void actualizarPrecio(float nuevoPrecio);
    void reabastecer(int cantidad);
    float vender(int cantidad);
    float consultarValorInventario() const;
    void resumenProducto() const;

    std::string getNombre() const;
    float getPrecio() const;
    int getStock() const;
};

#endif
