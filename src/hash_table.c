#include "hash_table.h"

t_item *CreateHashItem(const char *k, const char *v) {
  t_item *node = malloc(sizeof(t_item));
  if (!node)
    return (NULL);
  node->key = strdup(k);
  node->value = strdup(v);
  return (node);
}

HashTable *CreateHashTable(void) {
  HashTable *ht = malloc(sizeof(HashTable));
  if (!ht)
    return (NULL);
  ht->size = 64;
  ht->count = 0;
  ht->items = calloc((size_t)ht->size, sizeof(t_item *));
  return (ht);
}

void DeleteItem(t_item *node) {
  free(node->key);
  free(node->value);
  free(node);
}

void ClearTable(HashTable *ht) {
  t_item *node;
  for (int i = 0; i < ht->count; i++) {
    node = ht->items[i];
    free(node);
  }
  free(ht);
}
