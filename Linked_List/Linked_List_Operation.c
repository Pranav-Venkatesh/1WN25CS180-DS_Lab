#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

typedef struct node *Node;

Node getnode()
{
    Node temp = (Node)malloc(sizeof(struct node));

    if (temp == NULL)
    {
        printf("Memory not allocated\n");
        return NULL;
    }

    temp->link = NULL;
    return temp;
}

void freenode(Node temp)
{
    free(temp);
}

Node insertBegin(int item, Node first)
{
    Node temp = getnode();

    if (temp == NULL)
        return first;

    temp->data = item;
    temp->link = first;

    return temp;
}

Node insertEnd(int item, Node first)
{
    Node temp, cur;

    temp = getnode();

    if (temp == NULL)
        return first;

    temp->data = item;

    if (first == NULL)
        return temp;

    cur = first;

    while (cur->link != NULL)
        cur = cur->link;

    cur->link = temp;

    return first;
}

Node insertMiddle(int item, int pos, Node first)
{
    Node temp, cur;
    int i;

    if (pos < 1)
    {
        printf("Invalid position\n");
        return first;
    }

    if (pos == 1)
        return insertBegin(item, first);

    cur = first;

    for (i = 1; i < pos - 1 && cur != NULL; i++)
        cur = cur->link;

    if (cur == NULL)
    {
        printf("Invalid position\n");
        return first;
    }

    temp = getnode();

    if (temp == NULL)
        return first;

    temp->data = item;
    temp->link = cur->link;
    cur->link = temp;

    return first;
}


Node deleteBegin(Node first)
{
    Node temp;

    if (first == NULL)
    {
        printf("List is empty\n");
        return NULL;
    }

    temp = first;
    first = first->link;

    printf("Deleted: %d\n", temp->data);
    freenode(temp);

    return first;
}


Node deleteEnd(Node first)
{
    Node cur, prev;

    if (first == NULL)
    {
        printf("List is empty\n");
        return NULL;
    }

    if (first->link == NULL)
    {
        printf("Deleted: %d\n", first->data);
        freenode(first);
        return NULL;
    }

    prev = NULL;
    cur = first;

    while (cur->link != NULL)
    {
        prev = cur;
        cur = cur->link;
    }

    prev->link = NULL;

    printf("Deleted: %d\n", cur->data);
    freenode(cur);

    return first;
}



Node deleteMiddle(int pos, Node first)
{
    Node cur, prev;
    int i;

    if (first == NULL || pos < 1)
    {
        printf("Invalid position or empty list\n");
        return first;
    }

    if (pos == 1)
        return deleteBegin(first);

    cur = first;
    prev = NULL;

    for (i = 1; i < pos && cur != NULL; i++)
    {
        prev = cur;
        cur = cur->link;
    }

    if (cur == NULL)
    {
        printf("Invalid position\n");
        return first;
    }

    prev->link = cur->link;

    printf("Deleted: %d\n", cur->data);
    freenode(cur);

    return first;
}

void display(Node first)
{
    Node cur = first;

    if (first == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (cur != NULL)
    {
        printf("%d -> ", cur->data);
        cur = cur->link;
    }
}
int main()
{
    Node first = NULL, second = NULL;

    int choice, item, key, pos;

    while (1)
    {
        printf("\n===== SINGLY LINKED LIST =====\n");

        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Delete at beginning\n");
        printf("4. Delete at end\n");
        printf("5. Insert in between\n");
        printf("6. Delete in between\n");
        printf("7. Exit\n");
        printf("8. display linked list\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter data: ");
                scanf("%d", &item);
                first = insertBegin(item, first);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &item);
                first = insertEnd(item, first);
                break;

            case 3:
                first = deleteBegin(first);
                break;

            case 4:
                first = deleteEnd(first);
                break;

            case 5:
                printf("Enter data: ");
                scanf("%d", &item);
                printf("Enter position: ");
                scanf("%d", &pos);
                first = insertMiddle(item, pos, first);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                first = deleteMiddle(pos, first);
                break;

            case 7:
                printf("Exiting program\n");
                return 0;

            case 8:
                display(first);
                break;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

