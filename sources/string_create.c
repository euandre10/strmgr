#include "strmgr.h"

int string_create (String *s, const char *str) {
    if (!s || !str) { return ERR_ARG; }
    size_t length = strlen(str);
    if (length > (SIZE_MAX - 1) / GROWTH_FACTOR) { return ERR_OFLOW; }
    size_t capacity = (length * GROWTH_FACTOR) + 1;
    char *data = malloc(capacity);
    if (!data) { return ERR_ALLOC; }
    memcpy(data, str, capacity);
    s->data = data;
    s->length = length;
    s->capacity = capacity;
    return 0;
}