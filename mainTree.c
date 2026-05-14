#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *left, *right;
} Node;

// Função para criar um novo nó
Node* createNode(int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Função para inserir um valor na árvore
Node* insert(Node* root, int val) {
    // Se a árvore/subárvore estiver vazia, cria o nó aqui
    if (root == NULL) {
        return createNode(val);
    }
    
    // Se o valor for maior, vai para a direita. Se menor, para a esquerda.
    if (val > root->data) {
        root->right = insert(root->right, val);
    } else if (val < root->data) {
        root->left = insert(root->left, val);
    }
    
    return root;
}

void orderPrint(Node* root) {
    if (root != NULL) {
        orderPrint(root->left);   
        printf("%d ", root->data); 
        orderPrint(root->right); 
    }
}

int main() {
	
    Node* root = NULL;
    
    root = insert(root, 50);
    insert(root, 70);
    insert(root, 90);
    insert(root, 100);
    insert(root, 10);
    insert(root, 34);
    insert(root, 1);
    
	orderPrint(root);
	
	return 0;
}
