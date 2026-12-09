#ifndef HASH_TABLE_H
#define HASH_TABLE_H

#include <math.h>
#include <stdlib.h>
#include <string.h>

typedef struct item {
  char *key;
  char *value;
} t_item;

typedef struct table {
  size_t size;
  int count;
  t_item **items;
} HashTable;

HashTable *CreateHashTable();
void ClearTable(HashTable *ht);
int Hash(const char *s, const int a, const int m);

#endif // HASH_TABLE_H
