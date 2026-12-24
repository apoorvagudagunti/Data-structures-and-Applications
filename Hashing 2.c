Program 2: Hashing using Separate Chaining

Write a C program to implement a hash table using Separate Chaining. Use linked lists to handle collisions.
Insert multiple elements into the hash table and display all elements stored at each index.


#include <stdio.h>
#include <stdlib.h>

#define SIZE 7

struct Node {
    int data;
    struct Node* next;
};

struct Node* table[SIZE];

void insert(int key) {
    int index = key % SIZE;

    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = key;
    newNode->next = table[index];

    table[index] = newNode;

    printf("%d inserted at index %d\n", key, index);
}

void display() {
    printf("\nHash Table using Chaining:\n");

    for (int i = 0; i < SIZE; i++) {
        struct Node* temp = table[i];

        printf("%d -> ", i);

        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main() {
    for (int i = 0; i < SIZE; i++)
        table[i] = NULL;

    insert(10);
    insert(20);
    insert(15);
    insert(7);
    insert(17);
    insert(25);

    display();

    return 0;
}

OUTPUT:
10 inserted at index 3
20 inserted at index 6
15 inserted at index 1
7 inserted at index 0
17 inserted at index 3
25 inserted at index 4

Hash Table using Chaining:
0 -> 7 -> NULL
1 -> 15 -> NULL
2 -> NULL
3 -> 17 -> 10 -> NULL
4 -> 25 -> NULL
5 -> NULL
6 -> 20 -> NULL
