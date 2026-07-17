#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev; 
};

typedef struct node NODE;

NODE *head = NULL, *tail = NULL;
int size = 0;

NODE* create();
void insertAtBegin();
void insertAtEnd();
void insertAtPos();
void deleteAtBegin();
void deleteAtEnd();
void deleteAtPos();
void traverse();

int main() {
    int ch;
    do {
        printf("\n1. Insert At Begin\n2. Insert At End\n3. Insert At Position\n");
        printf("4. Delete At Begin\n5. Delete At End\n6. Delete At Position\n");
        printf("7. Size\n8. Traverse\n9. Exit\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insertAtBegin(); break;
            case 2: insertAtEnd(); break;
            case 3: insertAtPos(); break;
            case 4: deleteAtBegin(); break;
            case 5: deleteAtEnd(); break;
            case 6: deleteAtPos(); break;
            case 7: printf("Size: %d\n", size); break;
            case 8: traverse(); break;
            case 9: exit(0);
        }
    } while (1);
    return 0;
}

NODE* create() {
    NODE temp = (NODE*)malloc(sizeof(NODE));
    printf("Enter data: ");
    scanf("%d", &temp->data);
    temp->next = NULL;
    temp->prev = NULL; 
    size++;
    return temp;
}

void insertAtBegin() {
    NODE *newnode = create();
    if (head == NULL) {
        head = tail = newnode;
    } else {
        newnode->next = head;
        head->prev = newnode; 
        head = newnode;
    }
}

void insertAtEnd() {
    NODE *newnode = create();
    if (head == NULL) {
        head = tail = newnode;
    } else {
        tail->next = newnode;
        newnode->prev = tail; 
        tail = newnode;
    }
}

void insertAtPos() {
    int pos;
    printf("Position: ");
    scanf("%d", &pos);

    if (pos == 1) insertAtBegin();
    else if (pos == size + 1) insertAtEnd();
    else if (pos > 1 && pos <= size) {
        NODE *newnode = create();
        NODE *t = head;
        for (int p = 1; p < pos - 1; p++) t = t->next;

        newnode->next = t->next;
        newnode->prev = t;
        t->next->prev = newnode; 
        t->next = newnode;
    } else printf("Invalid position\n");
}

void deleteAtBegin() {
    if (head == NULL) printf("Empty\n");
    else {
        NODE *temp = head;
        if (head == tail) head = tail = NULL;
        else {
            head = head->next;
            head->prev = NULL; 
        }
        free(temp);
        size--;
    }
}

void deleteAtEnd() {
    if (head == NULL) printf("Empty\n");
    else {
        NODE *temp = tail;
        if (head == tail) head = tail = NULL;
        else {
            tail = tail->prev; 
            tail->next = NULL;
        }
        free(temp);
        size--;
    }
}

void deleteAtPos() {
    int pos;
    printf("Position: ");
    scanf("%d", &pos);

    if (pos == 1) deleteAtBegin();
    else if (pos == size) deleteAtEnd();
    else if (pos > 1 && pos < size) {
        NODE *t = head;
        for (int p = 1; p < pos; p++) t = t->next;

        t->prev->next = t->next;
        t->next->prev = t->prev;
        free(t);
        size--;
    } else printf("Invalid position\n");
}

void traverse() {
    NODE *temp = head;
    if (!temp) printf("Empty\n");
    while (temp) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
