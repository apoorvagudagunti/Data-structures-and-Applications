Program 1: Hashing using Linear Probing
C program to implement a hash table using the Linear Probing technique. Insert elements into the hash table and search for a given element.
If a collision occurs, find the next available position using linear probing.



#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void initialize() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int key) {
    int index = key % SIZE;
    int start = index;

    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;

        if (index == start) {
            printf("Hash table is full!\n");
            return;
        }
    }

    hashTable[index] = key;
    printf("%d inserted at index %d\n", key, index);
}

void search(int key) {
    int index = key % SIZE;
    int start = index;

    while (hashTable[index] != -1) {
        if (hashTable[index] == key) {
            printf("%d found at index %d\n", key, index);
            return;
        }

        index = (index + 1) % SIZE;

        if (index == start)
            break;
    }

    printf("%d not found\n", key);
}

void display() {
    printf("\nHash Table:\n");

    for (int i = 0; i < SIZE; i++) {
        printf("[%d] : ", i);

        if (hashTable[i] == -1)
            printf("EMPTY\n");
        else
            printf("%d\n", hashTable[i]);
    }
}

int main() {
    initialize();

    insert(25);
    insert(35);
    insert(45);
    insert(15);
    insert(20);

    display();

    search(45);
    search(50);

    return 0;
}
OUTPUT:
25 inserted at index 5
35 inserted at index 6
45 inserted at index 7
15 inserted at index 8
20 inserted at index 0

Hash Table:
[0] : 20
[1] : EMPTY
[2] : EMPTY
[3] : EMPTY
[4] : EMPTY
[5] : 25
[6] : 35
[7] : 45
[8] : 15
[9] : EMPTY

45 found at index 7
50 not found




