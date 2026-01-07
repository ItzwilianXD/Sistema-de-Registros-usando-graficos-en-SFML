# **Sistema de Registro con POO y Visualización Gráfica**

Este proyecto implementa un **Sistema de Registro** utilizando **Programación Orientada a Objetos (POO)**, donde se gestionan registros de personas con nombres y cantidades. Además, se genera una **tabla** en consola que muestra los nombres y la cantidad de veces que se repite cada uno, junto con un **gráfico de barras** para visualizar esas cantidades.

## **Características del Proyecto:**

- **Programación Orientada a Objetos (POO):** Utiliza clases para gestionar los registros y las operaciones con los datos.
- **Visualización Gráfica:** Se emplea la librería **SFML** para dibujar un gráfico de barras basado en las cantidades de los registros.
- **Interfaz en Consola:** Los registros también se muestran en una tabla dentro de la consola.

## **Tecnologías Utilizadas:**

- **C++**: Lenguaje de programación principal.
- **SFML**: Librería gráfica utilizada para dibujar la interfaz y generar el gráfico.
- **POO (Programación Orientada a Objetos)**: Se utiliza para organizar el código y facilitar la gestión de los registros.

## **Estructura del Proyecto:**

- **`Registro`**: Clase base para gestionar los registros de personas.
- **`Persona`**: Clase derivada de `Registro` que representa a una persona específica.
- **`SistemaDeRegistro`**: Clase que gestiona los registros, incluyendo la agregación de nuevos registros y su visualización.

## **Funcionalidad:**

1. **Agregar Registros**: Permite agregar nombres de personas, los cuales pueden repetirse. La cantidad de veces que aparece un nombre se contabiliza.
2. **Mostrar Registros en Consola**: Muestra una tabla en la consola con los nombres y sus respectivas cantidades.
3. **Generar Gráfico de Barras**: Utiliza SFML para mostrar una ventana donde se visualiza un gráfico de barras que representa la cantidad de veces que aparece cada nombre.

## **Capturas de Pantalla**:

<img width="1600" height="768" alt="image" src="https://github.com/user-attachments/assets/f22658d2-24e2-4976-8507-5ec52554a3e3" />

### **Tabla en la Consola:**

<img width="568" height="410" alt="image" src="https://github.com/user-attachments/assets/6506c82f-6935-4d27-9f32-21dc01fb9fa8" />

