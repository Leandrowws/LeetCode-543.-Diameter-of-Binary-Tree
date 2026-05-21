#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
     int val;
     struct TreeNode *left;
     struct TreeNode *right;
};

struct TreeNode* Insert(struct TreeNode *root, int val) {
    if(root==NULL) {
        struct TreeNode *aux = (struct TreeNode*)malloc(sizeof(struct TreeNode));
        aux->left = NULL;
        aux->right = NULL;
        aux->val = val;
        return aux;
    } else {
        if(val < root->val) {
            root->left = Insert(root->left, val);
        } else {
            root->right = Insert(root->right, val);
        }
        return root;
    }
}

int Altura(struct TreeNode *root) {
    if(root==NULL) {
        return -1;
    } else {
        int esq = Altura(root->left);
        int dir = Altura(root->right);
        if(esq > dir) {
            return esq + 1;
        } else {
            return dir + 1;
        }
    }
}

void maiorDiametro(struct TreeNode *root, int *maior) {
    if(root==NULL) {
        return;
    }
    int diametroAtual = Altura(root->left) + Altura(root->right) + 2;
    if(*maior < diametroAtual) {
        *maior = diametroAtual;
    }
    maiorDiametro(root->left, maior);
    maiorDiametro(root->right, maior);
}

int diameterOfBinaryTree(struct TreeNode* root) {
    int maior = 0;
    maiorDiametro(root, &maior);

    return maior;
}


int main() {
    
    struct TreeNode* arv = NULL; 

    arv = Insert(arv, 5);
    arv = Insert(arv, 3);
    arv = Insert(arv, 2);
    arv = Insert(arv, 4);
    arv = Insert(arv, 6);
    
    printf("Maior diametro da arvore: %d", diameterOfBinaryTree(arv));
 
    return 0;
}
