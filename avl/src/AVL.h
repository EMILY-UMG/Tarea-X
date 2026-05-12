#ifndef AVL_H
#define AVL_H

#include "Student.h"

struct Node {
    Student data;
    Node* left;
    Node* right;
    int height;

    Node(Student s) {
        data = s;
        left = right = nullptr;
        height = 1;
    }
};

class AVL {
private:
    Node* root;
    int totalNodes;

    int getHeight(Node* node); //altura del nodo
    int getBalance(Node* node); //balance del nodo

    Node* rightRotate(Node* y); //rotacion derecha
    Node* leftRotate(Node* x); //rotacion izquierda

    Node* insert(Node* node, Student s);

    void inOrder(Node* node, int &position);

    Node* search(Node* node, int skill_score);

public:
    AVL();

    void insertStudent(Student s);

    void showRanking();

    void searchStudent(int skill_score);

    void showStats();
};

#endif