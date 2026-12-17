#include "strmgr.h"

char *updateString (String *ptr, const char *str) {
    if (!ptr || !ptr->data || !str) { return NULL; }

    size_t newStringLength = strlen(str);
    if (newStringLength > SIZE_MAX / GROWTH_FACTOR) { return NULL; }
    
    if (ptr->capacity <= newStringLength || ptr->capacity >= (newStringLength * REALLOC_FACTOR)) {
        char *tmp = realloc(ptr->data, (newStringLength * GROWTH_FACTOR) + 1);
        if (!tmp) { return NULL; }
        ptr->capacity = (newStringLength * GROWTH_FACTOR) + 1;
        ptr->data = tmp;
    }

    ptr->length = newStringLength;
    memcpy(ptr->data, str, ptr->length + 1);
    return ptr->data;
}