#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;

NODE *head = NULL, *tail = NULL;
int size = 0;

NODE *create()
{
    NODE *temp = (NODE*)malloc(sizeof(NODE));
    printf("Enter data: ");
    scanf("%d", &temp->data);
    temp->next = NULL;
    return temp;
}

void insertAtBegin()
{
    NODE *temp = create();
    if(head == NULL)
    {
        head = tail = temp;
    }
    else
    {
        temp->next = head;
        head = temp;
    }
    size++;
}

void insertAtEnd()
{
    NODE *temp = create();
    if(head == NULL)
    {
        head = tail = temp;
    }
    else
    {
        tail->next = temp;
        tail = temp;
    }
    size++;
}

void insertAtPos()
{
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1)
    {
        insertAtBegin();
        return;
    }
    if(pos > size)
    {
        printf("Invalid position\n");
        return;
    }

    NODE *temp = create();
    NODE *p = head;

    for(i = 1; i < pos-1; i++)
        p = p->next;

    temp->next = p->next;
    p->next = temp;

    size++;
}

void deleteAtBegin()
{
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    NODE *temp = head;
    head = head->next;
    free(temp);
    size--;
}

void deleteAtEnd()
{
    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if(head->next == NULL)
    {
        free(head);
        head = tail = NULL;
    }
    else
    {
        NODE *p = head;
        while(p->next != tail)
            p = p->next;

        free(tail);
        tail = p;
        tail->next = NULL;
    }
    size--;
}

void deleteAtPos()
{
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1)
    {
        deleteAtBegin();
        return;
    }
    if(pos > size)
    {
        printf("Invalid position\n");
        return;
    }

    NODE *p = head;
    for(i = 1; i < pos-1; i++)
        p = p->next;

    NODE *temp = p->next;
    p->next = temp->next;

    if(temp == tail)
        tail = p;

    free(temp);
    size--;
}

void traverse()
{
    NODE *p = head;
    if(p == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("List elements: ");
    while(p != NULL)
    {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

int main()
{
    int ch;
    do
    {
        printf("\n1.Insert at Begin\n2.Insert at End\n3.Insert at Pos\n");
        printf("4.Delete at Begin\n5.Delete at End\n6.Delete at Pos\n");
        printf("7.Traverse\n8.Exit\nEnter choice: ");

        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insertAtBegin(); break;
            case 2: insertAtEnd(); break;
            case 3: insertAtPos(); break;
            case 4: deleteAtBegin(); break;
            case 5: deleteAtEnd(); break;
            case 6: deleteAtPos(); break;
            case 7: traverse(); break;
            case 8: exit(0);
            default: printf("Invalid choice\n");
        }
    } while(1);

    return 0;
}
