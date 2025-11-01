#include <iostream>
#include <vector>
#include <fstream>
#include <iomanip>
#include "Producto.h"

int main() {
    std::vector<Producto> inventario;

    inventario.emplace_back("Camiseta", 25000.0f, 20, 10);
    inventario.emplace_back("Pantalon", 60000.0f, 10, 5);
    inventario.emplace_back("Zapatos", 120000.0f, 5, 15);
    inventario.emplace_back("Gorra", 18000.0f, 30, 0);

    float totalIngresos = 0.0f;

    std::cout << "\n=== INVENTARIO INICIAL ===\n";
    for (const auto &p : inventario)
        p.resumenProducto();

    totalIngresos += inventario[0].vender(3);
    totalIngresos += inventario[2].vender(1);
    totalIngresos += inventario[1].vender(12);

    inventario[1].reabastecer(10);
    inventario[1].vender(5);
    inventario[3].actualizarPrecio(20000.0f);
    totalIngresos += inventario[3].vender(2);

    std::cout << "\n\n=== REPORTE FINAL ===\n";
    float valorTotalInventario = 0.0f;
    for (const auto &p : inventario) {
        valorTotalInventario += p.consultarValorInventario();
        p.resumenProducto();
    }

    std::cout << "\nValor total del inventario: $" << std::fixed
              << std::setprecision(2) << valorTotalInventario << "\n";
    std::cout << "Total de ingresos por ventas: $" << totalIngresos << "\n";

    std::ofstream reporte("inventario_reporte.txt");
    if (!reporte) {
        std::cerr << "Error al crear el archivo de reporte.\n";
        return 1;
    }

    reporte << std::fixed << std::setprecision(2);
    reporte << "REPORTE DE INVENTARIO\n=====================\n\n";
    reporte << "Nombre;Precio;Stock;ValorInventario\n";
    for (const auto &p : inventario) {
        reporte << p.getNombre() << ";"
                << p.getPrecio() << ";"
                << p.getStock() << ";"
                << p.consultarValorInventario() << "\n";
    }

    reporte << "\nValor total del inventario:;" << valorTotalInventario << '\n';
    reporte.close();

    std::cout << "\nReporte generado: inventario_reporte.txt\n";
    std::cout << "Simulación finalizada.\n";
    return 0;
}
