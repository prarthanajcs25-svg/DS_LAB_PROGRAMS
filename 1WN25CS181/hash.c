#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int ht[MAX]; // Hash Table to store 4-digit keys
int m;       // Size of the Hash Table (number of memory locations)

// Function to insert a key into the hash table using linear probing
void insert(int key) {
    int index = key % m; // Hash function: H(K) = K mod m
    int start_index = index;

    // Resolve collision using linear probing
    while (ht[index] != -1) {
        printf("Collision detected at address %02d for key %d. Probing next...\n", index, key);
        index = (index + 1) % m;

        // If we circle back to the starting index, the table is full
        if (index == start_index) {
            printf("Hash Table is full! Cannot insert key %d.\n", key);
            return;
        }
    }

    ht[index] = key;
    printf("Key %d inserted at address %02d.\n", key, index);
}

// Function to display the contents of the hash table
void display() {
    printf("\n--- Hash Table Contents ---\n");
    printf("Address (L)\tKey (K)\n");
    for (int i = 0; i < m; i++) {
        if (ht[i] != -1) {
            printf("   %02d\t\t %d\n", i, ht[i]);
        } else {
            printf("   %02d\t\t [EMPTY]\n", i);
        }
    }
}

int main() {
    int n, key;

    printf("Enter the number of memory locations (m) in Hash Table (max 100): ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX) {
        printf("Invalid table size.\n");
        return 1;
    }

    // Initialize all hash table locations to -1 (indicating empty)
    for (int i = 0; i < m; i++) {
        ht[i] = -1;
    }

    printf("Enter the number of employee records (N): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter 4-digit key for employee %d: ", i + 1);
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
