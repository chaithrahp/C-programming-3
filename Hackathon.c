// Campus find
#include <stdio.h>
#include <string.h>

#define MAX 50

int main() {
    char itemName[MAX][50];
    char status[MAX][10];     /* "Lost" or "Found" */
    char location[MAX][50];
    char contact[MAX][30];
    int count = 0;
    int choice, i, foundMatch;
    char searchName[50];

    do {
        printf("\n=== College Lost and Found System ===\n");
        printf("1. Report a Lost Item\n");
        printf("2. Report a Found Item\n");
        printf("3. View All Items\n");
        printf("4. Search Item by Name\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); /* Clear newline left by scanf */

        switch (choice) {
            case 1:
                if (count >= MAX) {
                    printf("Storage full! Cannot add more items.\n");
                } else {
                    printf("Enter lost item name: ");
                    fgets(itemName[count], 50, stdin);
                    itemName[count][strcspn(itemName[count], "\n")] = '\0';

                    printf("Enter where it was lost: ");
                    fgets(location[count], 50, stdin);
                    location[count][strcspn(location[count], "\n")] = '\0';

                    printf("Enter your contact number/email: ");
                    fgets(contact[count], 30, stdin);
                    contact[count][strcspn(contact[count], "\n")] = '\0';

                    strcpy(status[count], "Lost");
                    count++;
                    printf("Lost item reported successfully!\n");
                }
                break;

            case 2:
                if (count >= MAX) {
                    printf("Storage full! Cannot add more items.\n");
                } else {
                    printf("Enter found item name: ");
                    fgets(itemName[count], 50, stdin);
                    itemName[count][strcspn(itemName[count], "\n")] = '\0';

                    printf("Enter where it was found: ");
                    fgets(location[count], 50, stdin);
                    location[count][strcspn(location[count], "\n")] = '\0';

                    printf("Enter contact number/email: ");
                    fgets(contact[count], 30, stdin);
                    contact[count][strcspn(contact[count], "\n")] = '\0';

                    strcpy(status[count], "Found");
                    count++;
                    printf("Found item reported successfully!\n");
                }
                break;

            case 3:
                if (count == 0) {
                    printf("No lost or found items recorded yet.\n");
                } else {
                    printf("\n--- All Lost and Found Items ---\n");
                    for (i = 0; i < count; i++) {
                        printf("%d. [%s] %s | Location: %s | Contact: %s\n",
                               i + 1, status[i], itemName[i], location[i], contact[i]);
                    }
                }
                break;

            case 4:
                if (count == 0) {
                    printf("No items available to search.\n");
                } else {
                    printf("Enter item name to search: ");
                    fgets(searchName, 50, stdin);
                    searchName[strcspn(searchName, "\n")] = '\0';

                    foundMatch = 0;
                    for (i = 0; i < count; i++) {
                        if (strcmp(itemName[i], searchName) == 0) {
                            printf("Match Found -> [%s] %s | Location: %s | Contact: %s\n",
                                   status[i], itemName[i], location[i], contact[i]);
                            foundMatch = 1;
                        }
                    }
                    if (!foundMatch) {
                        printf("No item found with name \"%s\".\n", searchName);
                    }
                }
                break;

            case 5:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please enter a number from 1 to 5.\n");
        }
    } while (choice != 5);

    return 0;
}
