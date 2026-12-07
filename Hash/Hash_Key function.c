#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int key;

    int isOccupied;
} HashSlot;

int hashFunction(int key, int m) {
    return key % m;
}

void insertKey(HashSlot *ht, int m, int key, int *count) {
    if (*count >= m) {
        printf("Hash Table is full! Cannot insert key %04d.\n", key);
        return;
    }

    int index = hashFunction(key, m);
    int startIndex = index;

    while (ht[index].isOccupied) {
        printf("Collision at address %02d for key %04d -> probing next slot...\n", index, key);
        index = (index + 1) % m;
        if (index == startIndex) {
            printf("Hash Table is full! Cannot insert key %04d.\n", key);
            return;
        }
    }

    ht[index].key = key;
    ht[index].isOccupied = 1;
    (*count)++;
    printf("Key %04d stored at memory address %02d.\n", key, index);
}

void displayTable(const HashSlot *ht, int m) {
    printf("\n--- Hash Table Contents ---\n");
    printf("Address (L) | Key (K)\n");
    printf("------------|--------\n");
    for (int i = 0; i < m; i++) {
        if (ht[i].isOccupied) {
            printf("     %02d     |  %04d\n", i, ht[i].key);
        } else {
            printf("     %02d     |  EMPTY\n", i);
        }
    }
}

int main() {
    int n, m;
    int count = 0;

    printf("Enter the number of memory locations (m, up to 100 for 2-digit addresses): ");
    if (scanf("%d", &m) != 1 || m <= 0 || m > 100) {
        printf("Invalid table size.\n");
        return 1;
    }

    printf("Enter the number of employee records (N): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid number of records.\n");
        return 1;
    }

    HashSlot *ht = (HashSlot *)calloc((size_t)m, sizeof(HashSlot));
    if (ht == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        int key;
        printf("\nEnter 4-digit employee key #%d: ", i + 1);
        if (scanf("%d", &key) != 1 || key < 1000 || key > 9999) {
            printf("Please enter a valid 4-digit integer key (1000-9999).\n");
            i--;
            continue;
        }
        insertKey(ht, m, key, &count);
    }

    displayTable(ht, m);

    free(ht);
    return 0;
}

