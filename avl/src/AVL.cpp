#include "AVL.h"

AVL::AVL() {
    root = nullptr;
    totalNodes = 0;
}

int AVL::getHeight(Node* node) {
    if (node == nullptr)
        return 0;

    return node->height;
}

int AVL::getBalance(Node* node) {
    if (node == nullptr)
        return 0;

    return getHeight(node->left) - getHeight(node->right);
}

Node* AVL::rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;

    return x;
}

Node* AVL::leftRotate(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;

    return y;
}

Node* AVL::insert(Node* node, Student s) {

    if (node == nullptr) {
        totalNodes++;
        return new Node(s);
    }


    if (s.skill_score < node->data.skill_score)
        node->left = insert(node->left, s);

    else if (s.skill_score > node->data.skill_score)
        node->right = insert(node->right, s);

    else {
        if (s.student_id < node->data.student_id)
            node->left = insert(node->left, s);
        else
            node->right = insert(node->right, s);
    }

    node->height = 1 + max(getHeight(node->left),
                           getHeight(node->right));

    int balance = getBalance(node);

    if (balance > 1 &&
        s.skill_score < node->left->data.skill_score)
        return rightRotate(node);


    if (balance < -1 &&
        s.skill_score > node->right->data.skill_score)
        return leftRotate(node);


    if (balance > 1 &&
        s.skill_score > node->left->data.skill_score) {

        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    if (balance < -1 &&
        s.skill_score < node->right->data.skill_score) {

        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void AVL::insertStudent(Student s) {
    root = insert(root, s);
}

void AVL::inOrder(Node* node, int &position) {

    if (node != nullptr) {

        inOrder(node->right, position);

        cout << position << ". "
             << node->data.full_name
             << " - Score: "
             << node->data.skill_score
             << endl;

        position++;

        inOrder(node->left, position);
    }
}

void AVL::showRanking() {

    if (root == nullptr) {
        cout << "No hay estudiantes registrados.\n";
        return;
    }

    int position = 1;

    cout << "\n----- RANKING ACADEMICO -----\n";
    inOrder(root, position);
}

Node* AVL::search(Node* node, int skill_score) {

    if (node == nullptr ||
        node->data.skill_score == skill_score)
        return node;

    if (skill_score < node->data.skill_score)
        return search(node->left, skill_score);

    return search(node->right, skill_score);
}

void AVL::searchStudent(int skill_score) {

    Node* found = search(root, skill_score);

    if (found == nullptr) {
        cout << "Estudiante no encontrado.\n";
    }
    else {
        cout << "\n----- ESTUDIANTE ENCONTRADO -----\n";

        cout << "ID: " << found->data.student_id << endl;
        cout << "Nombre: " << found->data.full_name << endl;
        cout << "Carrera: " << found->data.career << endl;
        cout << "Semestre: " << found->data.semester << endl;
        cout << "GPA: " << found->data.gpa << endl;
        cout << "Skill Score: "
             << found->data.skill_score << endl;
    }
}

void AVL::showStats() {

    cout << "\n----- ESTADISTICAS AVL -----\n";

    cout << "Altura actual del arbol: "
         << getHeight(root) << endl;

    cout << "Factor de balance de la raiz: "
         << getBalance(root) << endl;

    cout << "Cantidad de nodos insertados: "
         << totalNodes << endl;
}