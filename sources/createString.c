#include "strmgr.h"

String *createString (const char *str) {
    if (!str) { return NULL; }

    size_t newStringLength = strlen(str);
    if (newStringLength > SIZE_MAX / GROWTH_FACTOR) { return NULL; }

    String *tmp = malloc(sizeof(String));
    if (!tmp) { return NULL; }
    tmp->length = newStringLength;
    tmp->capacity = (tmp->length * GROWTH_FACTOR) + 1;
    tmp->data = malloc(tmp->capacity);
    if (!tmp->data) { free(tmp); return NULL; }

    memcpy(tmp->data, str, tmp->length + 1);
    return tmp;
    
}