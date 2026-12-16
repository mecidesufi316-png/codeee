#include <stdio.h>
#include <stdlib.h>

struct stack {
    int data;
    struct stack *next;
};

// PUSH
struct stack* push(struct stack *top, int val) {

    struct stack *new_node;

    new_node = (struct stack*)malloc(sizeof(struct stack));

    new_node->data = val;

    if(top == NULL) {
        new_node->next = NULL;
        top = new_node;
    }
    else {
        new_node->next = top;
        top = new_node;
    }
    return top;
}

// POP
struct stack* pop(struct stack *top) {

    struct stack *ptr;
    ptr = top;

    if(top == NULL) {
        printf("Stack bos!");
        return top;
    }
    else {
        top = top->next;
        free(ptr);
    }
     return top;
}

// PEEK
int peek(struct stack *top) {

    if(top == NULL) {
        return -1;
    }
    else {
        return top->data;
    }
}

// DISPLAY
void display(struct stack *top) {

    struct stack *ptr;

    ptr = top;

    if(top == NULL) {
        printf("Stack bos!");
    }
    else {
        while(ptr != NULL) {
            printf("%d ", ptr->data);
            ptr = ptr->next;
        }
    }

    printf("\n");
}

// MAIN
int main() {

    struct stack *top = NULL;

    top = push(top, 15);
    top = push(top, 20);
    top = push(top, 25);

    top = pop(top);

    display(top);

    printf("En ustteki: %d\n", peek(top));

    return 0;
}
