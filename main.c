#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Contact {
    int id;
    char name[50];
    char phone[10];
    struct Contact *left;
    struct Contact *right;
};
struct Contact *createNode(int id, char name[], char phone[]) {
    struct Contact *node = (struct Contact *)malloc(sizeof(struct Contact));
    node->id = id;
    strcpy(node->name, name);
    strcpy(node->phone, phone);
    node->left = NULL;
    node->right = NULL;
    return node;
}
struct Contact *insert(struct Contact *root, int id, char name[], char phone[]) {
    if (root == NULL)
        return createNode(id, name, phone);
    if (id < root->id)
        root->left = insert(root->left, id, name, phone);
    else if (id > root->id)
        root->right = insert(root->right, id, name, phone);
    else
        printf("Contact with ID %d already exists!\n", id);
    return root;
}
struct Contact *search(struct Contact *root, int id) {
    if (root == NULL || root->id == id)
        return root;

    if (id < root->id)
        return search(root->left, id);
    return search(root->right, id);
}
void printContact(struct Contact *root) {
    printf("ID: %d | Name: %s | Phone: %s\n", root->id, root->name, root->phone);
}
void inorder(struct Contact *root) {
    if (root != NULL) {
        inorder(root->left);
        printContact(root);
        inorder(root->right);
    }
}
int main() {
    struct Contact *root = NULL;
    struct Contact *found;
    int choice, id;
    char name[50], phone[10];
    do {
        printf("\n===== Contact Directory =====\n");
        printf("1. Add Contact\n");
        printf("2. Search Contact by ID\n");
        printf("3. Display All Contacts (Inorder)\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter ID: ");
                scanf("%d", &id);
                printf("Enter Name: ");
                scanf("%49s", name);
                printf("Enter Phone: ");
                scanf("%9s", phone);
                root = insert(root, id, name, phone);
                break;
            case 2:
                printf("Enter ID to search: ");
                scanf("%d", &id);
                found = search(root, id);
                if (found != NULL)
                    printContact(found);
                else
                    printf("Contact not found.\n");
                break;
            case 3:
                if (root == NULL) 
                    printf("Directory is empty.\n");
                else 
                    inorder(root);
                break;
            case 4:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);
    return 0;
}
