#include <stdio.h>
#include <string.h>

int main() {
    char n[100], m[100], result[200];
    int option, len, i;

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("Press 1: To concatenate strings\n");
        printf("Press 2: Copy string\n");
        printf("Press 3: Reverse a string\n");
        printf("Press 4: Join two strings (with space)\n");
        printf("Press 5: Find the length of a string\n");
        printf("Press 6: Exit Program\n\n");
        printf("Enter the Option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("Enter String 1: ");
                scanf(" %[^\n]", n);
                printf("Enter String 2: ");
                scanf(" %[^\n]", m);
                strcpy(result, n);
                strcat(result, m);
                printf("Concatenated String: %s\n", result);
                break;

            case 2:
                printf("Enter String to copy: ");
                scanf(" %[^\n]", n);
                strcpy(result, n);
                printf("Copied String: %s\n", result);
                break;

            case 3:
                printf("Enter String to reverse: ");
                scanf(" %[^\n]", n);
                len = (int)strlen(n);
                for (i = 0; i < len; i++) {
                    result[i] = n[len - 1 - i];
                }
                result[len] = '\0';
                printf("Reversed String: %s\n", result);
                break;

            case 4:
                printf("Enter String 1: ");
                scanf(" %[^\n]", n);
                printf("Enter String 2: ");
                scanf(" %[^\n]", m);
                strcpy(result, n);
                strcat(result, " ");
                strcat(result, m);
                printf("Joined String: %s\n", result);
                break;

            case 5:
                printf("Enter String: ");
                scanf(" %[^\n]", n);
                printf("Length of String: %d\n", (int)strlen(n));
                break;

            case 6:
                printf("Exiting Program...\n");
                break;

            default:
                printf("Invalid option! Please choose between 1 and 6.\n");
        }
    } while (option != 6);

    return 0;
}