#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

/* Allocates a new node on the heap */
struct Node *create_node(int value) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->data = value;
    node->next = NULL;
    return node;
}

/* head is a pointer to the head pointer, so the function can change it */
void push_front(struct Node **head, int value) {
    struct Node *node = create_node(value);
    node->next = *head;
    *head = node;
}

void push_back(struct Node **head, int value) {
    struct Node *node = create_node(value);
    struct Node *current;

    if (*head == NULL) {
        *head = node;
        return;
    }
    current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = node;
}

void print_list(const struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int length(const struct Node *head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

/* Returns a pointer to the first node holding value, or NULL */
struct Node *find(struct Node *head, int value) {
    while (head != NULL) {
        if (head->data == value) {
            return head;
        }
        head = head->next;
    }
    return NULL;
}

/* Removes the first node holding value. Returns 1 if removed, 0 if not found */
int delete_value(struct Node **head, int value) {
    struct Node *current = *head;
    struct Node *previous = NULL;

    while (current != NULL) {
        if (current->data == value) {
            if (previous == NULL) {
                *head = current->next;
            } else {
                previous->next = current->next;
            }
            free(current);
            return 1;
        }
        previous = current;
        current = current->next;
    }
    return 0;
}

/* Reverses the list in place by flipping the next pointers */
void reverse(struct Node **head) {
    struct Node *previous = NULL;
    struct Node *current = *head;
    struct Node *next;

    while (current != NULL) {
        next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    *head = previous;
}

void free_list(struct Node **head) {
    struct Node *current = *head;
    struct Node *next;

    while (current != NULL) {
        next = current->next;
        free(current);
        current = next;
    }
    *head = NULL;
}

int main(void) {
    struct Node *list = NULL;
    struct Node *found;

    push_back(&list, 10);
    push_back(&list, 20);
    push_back(&list, 30);
    push_front(&list, 5);
    printf("List:          ");
    print_list(list);
    printf("Length:        %d\n", length(list));

    found = find(list, 20);
    if (found != NULL) {
        printf("Found 20 at address %p\n", (void *)found);
    }

    delete_value(&list, 10);
    printf("After delete:  ");
    print_list(list);

    reverse(&list);
    printf("After reverse: ");
    print_list(list);

    free_list(&list);
    printf("After free:    ");
    print_list(list);

    return 0;
}
