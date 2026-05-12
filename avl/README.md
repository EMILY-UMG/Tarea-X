# Sistema AVL para Ranking Académico

## Descripción
Este proyecto implementa un Árbol AVL para gestionar rankings académicos utilizando el atributo `skill_score`.

El sistema permite:

- Insertar estudiantes
- Mostrar ranking académico
- Buscar estudiantes por score
- Mostrar estadísticas AVL

## Arquitectura
El sistema fue diseñado modularmente para integrarse posteriormente al proyecto final.

Archivos:

- Student.h
- AVL.h
- AVL.cpp
- main.cpp

## ¿Por qué usar AVL?

Un AVL mantiene el árbol balanceado automáticamente.

Ventajas sobre un BST normal:

- Búsquedas más rápidas
- Inserciones eficientes
- Menor altura del árbol
- Rendimiento O(log n)

Esto es importante en rankings académicos donde pueden existir miles de estudiantes.

## Compilación

```bash
g++ src/main.cpp src/AVL.cpp -o avl
./avl