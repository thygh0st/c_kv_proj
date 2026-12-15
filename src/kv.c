#include <kv.h>

kv_t* kv_init(size_t capacity) {
    if (capacity == 0) {
        return NULL;
    }

    kv_t* table = malloc(sizeof(kv_t));
    if(table == NULL) {
        return NULL;
    }

    kv_entry_t* entries = calloc(sizeof(kv_entry_t), table->capacity);
    if(entries == NULL) {
        free(table);
        return NULL;
    }

    table->entries = entries;
    table->capacity = capacity;
    table->count = 0;

    return table;
}
