#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
}Node;

Node * addNode(Node * root, int value) {
    Node * newNode =  (Node *) malloc(sizeof(Node));
    newNode -> data = value;
    newNode -> left = newNode -> right = NULL;

    if(root == NULL) {
        return newNode;
    }

    Node * tmp = root;

    while(1) {
        if(value < tmp -> data) {
            if(tmp -> left == NULL) {
                tmp -> left = newNode;
                break;
            } else {
                tmp = tmp -> left;
            }
        } else {
            if (tmp->right == NULL) {
                tmp->right = newNode;
                break;
            } else {
                tmp = tmp->right;
            }
        }
    }

    return root;
}

void inorder(Node * root) {
    if(root != NULL) {
        inorder(root -> left);
        printf("%d ", root -> data);
        inorder(root -> right);
    }
}

void preorder(Node * root) {
    if(root != NULL) {
        printf("%d ", root -> data);
        inorder(root -> left);
        inorder(root -> right);
    }
}

void postorder(Node * root) {
    if(root != NULL) {
        inorder(root -> left);
        inorder(root -> right);
        printf("%d ", root -> data);
    }
}

Node * createBinaryTree() {
    int n, value;

    printf("Enter initial number of nodes : ");
    scanf("%d", &n);

    Node * root = NULL;

    for(int i = 0; i < n; i++) {
        printf("enter node %d value : ", i + 1);
        scanf("%d", &value);
        root = addNode(root, value);
    }

    return root;
}

void addNodeArrayBST(int arrTree[], int value, int capacity) {
    int currIndex = 0;

    while(currIndex < capacity) {
        if(arrTree[currIndex] == -1) {
            arrTree[currIndex] = value;
            return;
        } else {
            if(value < arrTree[currIndex]) {
                currIndex = currIndex * 2 + 1;
            } else {
                currIndex = currIndex * 2 + 2;
            }
        }
    }

    printf("Cannot add capacity exceeded");
}

void createArrayBST(int arrTree[], int capacity) {
    int n, value;

    printf("Enter initial number of nodes : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("enter node %d value : ", i + 1);
        scanf("%d", &value);
        addNodeArrayBST(arrTree, value, capacity);
    }
}

void inorderArrayBST(int arrTree[], int currNodeIndex, int capacity) {
    if(currNodeIndex < capacity && arrTree[currNodeIndex] != -1) {
        inorderArrayBST(arrTree, currNodeIndex * 2 + 1, capacity);
        printf("%d ", arrTree[currNodeIndex]);
        inorderArrayBST(arrTree, currNodeIndex * 2 + 2, capacity);
    }
}

void preorderArrayBST(int arrTree[], int currNodeIndex, int capacity) {
    if(currNodeIndex < capacity && arrTree[currNodeIndex] != -1) {
        printf("%d ", arrTree[currNodeIndex]);
        inorderArrayBST(arrTree, currNodeIndex * 2 + 1, capacity);
        inorderArrayBST(arrTree, currNodeIndex * 2 + 2, capacity);
    }
}

void postorderArrayBST(int arrTree[], int currNodeIndex, int capacity) {
    if(currNodeIndex < capacity && arrTree[currNodeIndex] != -1) {
        inorderArrayBST(arrTree, currNodeIndex * 2 + 1, capacity);
        inorderArrayBST(arrTree, currNodeIndex * 2 + 2, capacity);
        printf("%d ", arrTree[currNodeIndex]);
    }
}

int main() {
    int arrTree[1000];
    int n = sizeof(arrTree) / sizeof(arrTree[0]);
    
    for (int i = 0; i < n; i++) {
        arrTree[i] = -1;
    }

    Node *root = createBinaryTree();
    
    inorder(root);
    preorder(root);
    postorder(root);

    createArrayBST(arrTree, n);
    inorderArrayBST(arrTree, 0, n);
    preorderArrayBST(arrTree, 0, n);
    postorderArrayBST(arrTree, 0, n);

    return 0;
}