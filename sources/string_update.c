#include "strmgr.h"

int string_update (String *s, const char *str) {
    if (!s || !str) { return ERR_ARG; }
    size_t length = strlen(str);
    if (length > (SIZE_MAX - 1) / GROWTH_FACTOR || length > (SIZE_MAX - 1) / REALLOC_FACTOR) { return ERR_OFLOW; }
    else if (length >= s->capacity || length < (s->capacity * REALLOC_FACTOR)) {
        char *tmp = realloc(s->data, (length * GROWTH_FACTOR) + 1);
        if (!tmp) { return ERR_ALLOC; }
        s->data = tmp;
        s->capacity = (length * GROWTH_FACTOR) + 1;
    }
    s->length = length;
    memcpy(s->data, str, s->capacity);
    return 0;
}