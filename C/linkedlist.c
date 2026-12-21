
#include <stdio.h>
#include <stdlib.h>

//  we have used structure for node structure
struct Node
{
    int data;
    struct Node *next;
};

struct Node *createNode(int data)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

struct Node *insert(struct Node *head, int data)
{
    struct Node *newNode = createNode(data);

    if (head == NULL)
    {
        return newNode;
    }

    struct Node *temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;

    return head;
}

void display(struct Node *head)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// we have used three pointers technique to reverse the LL
struct Node *reverse(struct Node *head)
{
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

void deleteNode(struct Node *curr)
{
    if (curr == NULL || curr->next == NULL)
    {
        return;
    }

    struct Node *temp = curr->next;

    curr->data = temp->data;
    curr->next = temp->next;

    free(temp);
}

int main()
{
    struct Node *head = NULL;
    int n, data;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node values:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &data);
        head = insert(head, data);
    }

    printf("\nOriginal Linked List:\n");
    display(head);

    head = reverse(head);

    printf("\nReversed Linked List:\n");
    display(head);

    struct Node *target = head;

    target = target->next->next;
  
    deleteNode(target);

    printf("\nLinked List after deletion:\n");
    display(head);

    return 0;
}
