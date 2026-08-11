# Algoritmos y Estructuras de Datos (AYED) — 2022

Trabajos practicos, actividades y TP integrador de la materia **Algoritmos y Estructuras de Datos** realizados durante el anio 2022 en lenguaje **C** (con algunos ejercicios en **C++**).

## Estructura del repositorio

| Carpeta | Contenido |
|---|---|
| `TP_Integrador_Agenda/` | TP integrador: Agenda de contactos (version final) |
| `Practicas/TP1_Basicos/` | Primer trabajo practico: condicionales, bucles y acumuladores |
| `Practicas/TP2_Vectores/` | Segundo trabajo practico: vectores/arrays |
| `Practicas/Actividades/` | Actividades de clase de repaso y practica |
| `Practicas/Actividades2/` | Actividades con estructuras (`struct`) y arreglos |

## TP Integrador — Agenda de Contactos

`TP_Integrador_Agenda/Trabajo_Final_Agenda.c`

Agenda de contactos en C con **persistencia en archivo binario** (`Agenda_tp_integrador.txt`, que el programa genera al guardar). Permite:

- **Agregar** contactos (nombre, direccion, numero de telefono e ID asignado automaticamente).
- **Eliminar** contactos (con confirmacion).
- **Modificar** nombre, direccion o telefono de un contacto.
- **Listar** todos los contactos.
- **Buscar** por nombre, direccion, numero o ID.

Usa `struct`, memoria dinamica con `realloc`, arreglos y archivos binarios (`fwrite`/`fread`).

### Compilar y ejecutar

```bash
gcc TP_Integrador_Agenda/Trabajo_Final_Agenda.c -o agenda
./agenda
```

## Listado de ejercicios

### `Practicas/TP1_Basicos/`

| Archivo | Descripcion |
|---|---|
| `02_B_suma_y_promedio_de_num.c` | Suma, mayor y promedio de 3 numeros ingresados |
| `03_el_numero_mayor.c` | Ingresa 50 numeros y muestra el mayor |
| `04_la_suma_par.c` | Suma todos los numeros pares del 1 al 200 |
| `05_contador_2_en_2.c` | Cuenta de 2 en 2 hasta 100 |
| `06_acumulador.c` | Acumulador: suma N numeros ingresados por el usuario |
| `07_repeticion_del_10.c` | Cuenta cuantas veces se repite el numero 10 entre los ingresados |
| `08_suma_de_positivos.c` | Suma solo los numeros positivos ingresados |
| `09_pago_mensual.c` | Acumula pagos mensuales hasta que se ingresa 0 |
| `10_suma_de_cuadrados.c` | Suma de los cuadrados de los numeros positivos (con validacion) |

### `Practicas/TP2_Vectores/`

| Archivo | Descripcion |
|---|---|
| `01_Suma_de_vectores.c` | Suma los 10 elementos de un vector |
| `02_promedio_del_vector.c` | Calcula el promedio de 100 numeros cargados en un vector |
| `03_validar_datos.c` | Valida datos (0-100), calcula promedio, cuenta cuantas veces se ingresa 10 y cuantos pares hay |
| `04_El_mayor.c` | Muestra el numero mayor y su posicion dentro del vector |
| `05_notas.c` | Notas de 30 alumnos: aprobados, mejor/peor nota y promedio de aprobados |
| `06_mayores_al_promedio.c` | Cuenta e indica los valores del vector mayores al promedio |
| `07_suma_de_vectores.c` | Suma elemento a elemento de dos vectores y guarda el resultado en un tercero |
| `08_cuadrados.c` | Calcula el cuadrado de cada elemento del vector |
| `10_busqueda_del_numero.c` | Genera un vector aleatorio (0-100) y busca un numero ingresado |
| `11_multiplicasion_de_vectore.c` | Multiplica el primer elemento con el ultimo, el segundo con el anteultimo, etc. |

### `Practicas/Actividades/`

| Archivo | Descripcion |
|---|---|
| `00_Hola_Mundo.c` | Primer programa: imprime "Hola Mundo" |
| `01_IF.c` | Determina el mayor de 3 valores con `if/else` y operador `&&` |
| `02_IF2.c` | Determina el mayor de 3 valores con `if` anidados |
| `03_promedio.c` | Promedio de 3 notas y resultado aprobado/reprobado |
| `04_promedio2.c` | Indica si el promedio ingresado es mayor o igual a 6 |
| `05_dos_notas.c` | Muestra la nota mayor y el promedio de 2 notas |
| `07_promedio_for.c` | Promedio de 30 notas con bucle `for` |
| `08_while.c` | Imprime los numeros del 1 al 10 con bucle `while` |
| `09_par_e_impar.c` | Clasifica un numero (1-100) en par/impar y extraño/no extraño |
| `10_Reparto_vacunas.c` | Simula reparto de vacunas con `do-while` hasta inventario insuficiente |
| `11_acomulador_for.c` | Acumula 10 numeros ingresados con `for` |
| `12_array.c` | Llena un array de 100 y lo muestra en orden inverso |
| `13_promedio_array.c` | Promedio de 5 notas cargadas en un array con validacion (0-10) |
| `14_notas.c` | Promedio, nota mayor y menor de 5 alumnos |
| `IF.cpp` | Version en C++ del ejercicio del mayor de 3 valores |
| `scanf.c` | Ejemplo de uso de `scanf` con enteros, decimales y cadenas |
| `vacuanas.c` | Version mejorada del reparto de vacunas (con control de stock) |

### `Practicas/Actividades2/`

| Archivo | Descripcion |
|---|---|
| `01_promedio-alumnos.c` | Pide cantidad de alumnos y declara el arreglo de notas |
| `02_estructura.c` | Estructura `producto`: carga y muestra 5 productos (nombre, id, precio) |
| `03_estructura2.c` | Estructura `persona`: carga y muestra nombre, id y edad de 5 personas |
| `04_arreglos.c` | Notas de N alumnos: cuenta aprobados/reprobados y promedio de aprobados |
| `aabb.c` | Ejercicio de prueba: operacion aritmetica y bucle de 2 en 2 |

## Compilacion

Todos los programas se compilan con `gcc`:

```bash
gcc <archivo.c> -o <nombre_del_ejecutable>
```

Ejemplo:

```bash
gcc Practicas/TP2_Vectores/04_El_mayor.c -o mayor
./mayor
```

## Autor

- **Moreno Brizuela Matias Francisco**
- Matricula: EISI1103 - ELSI932
- Año: 2022
- Catedra: Algoritmo y Estructura de Datos
