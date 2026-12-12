
#include "header.h"

int main() {
    Node *head = NULL;
    int choice;

    while (1) {
        printf("\n===== SINGLY LINKED LIST MENU =====\n");

        printf("1. Insert at Front\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Desired Position\n");

        printf("4. Delete from Front\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Desired Position\n");

        printf("7. Count Number of Nodes\n");
        printf("8. Display Linked List\n");
        printf("9. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            break;
        }

        switch (choice) {

            case 1:
                head = InsertFront(head);
                break;

            case 2:
                head = InsertBack(head);
                break;

            case 3:
                head = InserAnyWhere(head);
                break;

            case 4:
                head = DeleteFront(head);
                break;

            case 5:
                head = DeleteBack(head);
                break;

            case 6:
                head = DeleteAnyWhere(head);
                break;

            case 7:
                printf("Total number of nodes = %d\n",
                       Count(head));
                break;

            case 8:
                print_values(head);
                break;

            case 9:
                printf("Exiting program...\n");

                // Free all allocated nodes
                while (head != NULL) {
                     Node *temp = head;
                    head = head->next;
                    free(temp);
                }

                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    // Free memory before exiting
    while (head != NULL) {
         Node *temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
