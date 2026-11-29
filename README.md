# Tienda de Ropa – Sistema de Ventas en C++

Aplicación de consola en C++ para administrar el catálogo y las ventas de una tienda de ropa con venta **directa** y **en línea**. Se desarrolló como Proyecto 2 del curso Programación II de la Universidad Nacional de Costa Rica (2022).

## Funcionalidades

- Catálogo de prendas por categoría: camisetas (manga larga, a cuadros), pantalones (jeans, pantalonetas), zapatos (botas, tenis) y trajes (ejecutivo, deportivo, de trabajo).
- Clientes **persona** y **empresa**.
- Ventas **directas** en tienda y ventas **en línea** con traslado.
- Notificación a los clientes cuando cambia el catálogo en línea.

## Diseño

- **Patrón Observer** (`Subject` / `Observer`) para notificar cambios del catálogo.
- **Jerarquías abstractas** (`CamisAbstr`, `PantalonAbstr`, `ZapatoAbstr`, `TrajeAbstracto`, `ClienteAbstr`) que usan polimorfismo.
- **Lista enlazada genérica** propia (`Lista<T>`, `Nodo<T>`) en lugar de contenedores de la STL.
- **Controladora + interfaces de consola**, que separan la lógica de la presentación.

## Diagrama de clases

![Diagrama UML](uml.png)

## Cómo compilar

Abre `MinorBrenesAProyecto2.sln` en Visual Studio, o compílalo con g++:

```bash
cd MinorBrenesAProyecto2
g++ -std=c++17 -o tienda *.cpp
./tienda
```

## Autor

Minor Brenes Aguilar – [@MinorBA](https://github.com/MinorBA)
