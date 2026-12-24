#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node* createNode(int value)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
	newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
	return newNode;
}
struct Node* insert(struct Node* root, int value) {
    if (root == NULL)
        return createNode(value);
	if (value < root->data)
        root->left = insert(root->left, value);
	else if (value > root->data)
        root->right = insert(root->right, value);
	 return root;
}
void inorder(struct Node* root) {
    if (root == NULL)
        return;
	inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
int search(struct Node* root, int key) {
    if (root == NULL)
        return 0;
	if (root->data == key)
        return 1;
	if (key < root->data)
        return search(root->left, key);
	return search(root->right, key);
}
int main() {
    struct Node* root = NULL;
    int n, value;
	printf("Enter number of nodes: ");
    scanf("%d", &n);
	printf("Enter values: ");
	for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }
	printf("Inorder: ");
    inorder(root);
	printf("\nSearch 40: ");
    if (search(root, 40))
        printf("Found");
    else
        printf("Not found");
    printf("\nSearch 65: ");
    if (search(root, 65))
        printf("Found");
    else
        printf("Not found");

    return 0;
}

