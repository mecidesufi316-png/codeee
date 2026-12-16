#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

// EKLEME
void insert(int x) {
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = NULL;

    if (front == NULL) {
        front = newnode;
        rear = newnode;
    }
    else {
        rear->next = newnode;
        rear = newnode;
    }
}

// GOSTERME
void display() {
    struct node *temp;

    temp = front;

    if (front == NULL) {
        printf("Kuyruk bos!");
    }
    else {
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
    }

    printf("\n");
}

// ILK ELEMANI GOSTERME
int peek() {
    if (front == NULL) {
        return -1;
    }

    return front->data;
}

// SILME
int delete_element() {
    struct node *temp;
    int value;

    if (front == NULL) {
        return -1;
    }

    temp = front;
    value = temp->data;

    front = front->next;

    free(temp);

    if (front == NULL) {
        rear = NULL;
    }

    return value;
}

int main() {

    insert(10);
    insert(20);
    insert(30);

    printf("Kuyruk: ");
    display();

    printf("Ilk eleman: %d\n", peek());

    printf("Silinen eleman: %d\n", delete_element());

    printf("Yeni kuyruk: ");
    display();

    return 0;
}
