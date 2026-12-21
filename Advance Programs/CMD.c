#include <conio.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char command[100];
    struct Node *next, *back;
};

struct Node *head = NULL;
struct Node *tail = NULL;

// this function saves the executed query and tracks the history 
void addCommand(char *cmd) {
    if (cmd[0] == '\0') return;
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->command, cmd);
    newNode->next = NULL;
    newNode->back = tail;
    if (tail != NULL) {
        tail->next = newNode;
    }
    tail = newNode;
    if (head == NULL) {
        head = newNode;
    }
}

//  this method sets the quyery in terminal
void setLine(char *cmd, int *len, const char *text) {
    while (*len > 0) {
        printf("\b \b");
        (*len)--;
    }
    strcpy(cmd, text);
    *len = (int)strlen(cmd);
    printf("%s", cmd);
}

//  this function reads and takes action according to the user input
void readCommand(char *cmd) {
    int len = 0;
    struct Node *curr = NULL;
    cmd[0] = '\0';

    while (1) {
        int ch = _getch();
        if (ch == 0 || ch == 224) {
            int arrow = _getch();
            if (arrow == 72) { /* Up arrow */
                if (curr == NULL) curr = tail;
                else if (curr->back != NULL) curr = curr->back;
                if (curr != NULL) setLine(cmd, &len, curr->command);
            } else if (arrow == 80 && curr != NULL) { /* Down arrow */
                curr = curr->next;
                setLine(cmd, &len, curr ? curr->command : "");
            }
        } else if (ch == '\r') { /* Enter */
            putchar('\n');
            break;
        } else if (ch == '\b' && len > 0) { /* Backspace */
            cmd[--len] = '\0';
            printf("\b \b");
        } else if (ch >= 32 && ch <= 126 && len < 99) {
            cmd[len++] = (char)ch;
            cmd[len] = '\0';
            putchar(ch);
        }
    }
}
    
int main() {
    char command[100];

    while (1) {
        printf("C:\\> ");
        readCommand(command);

        if (strcmp(command, "exit") == 0)
            break;

        addCommand(command);
        system(command);
    }

    return 0;
}
