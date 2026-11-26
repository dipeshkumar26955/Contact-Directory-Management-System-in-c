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
        printf("4. Display Preorder Traversal\n");
        printf("5. Display Postorder Traversal\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter ID: ");
                scanf("%d", &id);
                printf("Enter Name: ");
                scanf(" %c", name);
                printf("Enter Phone: ");
                scanf("%d", phone);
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
                if (root == NULL) 
                    printf("Directory is empty.\n");
                else 
                    preorder(root);
                break;
            case 5:
                if (root == NULL) 
                    printf("Directory is empty.\n");
                else 
                    postorder(root);
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 6);
    return 0;
}
