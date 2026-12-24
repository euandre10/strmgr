#include "strmgr.h"

int string_copy (String *dst, const String *src) {
    if (!dst || !src) { return ERR_ARG; }
    size_t length = src->length;
    size_t capacity = src->capacity;
    char *data = malloc(capacity);
    if (!data) { return ERR_ALLOC; }
    memcpy(data, src->data, capacity);
    dst->length = length;
    dst->capacity = capacity;
    dst->data = data;
    return 0;
}