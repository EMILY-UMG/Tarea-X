#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;

struct Student {
    int student_id; //estudiante
    string full_name; //nombre completo
    string career; //carrera
    int semester; //semestre
    float gpa; //promedio general del estudiante
    int skill_score; //ranking academico
};
//cerramos condiciones
#endif