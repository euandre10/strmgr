#include "strmgr.h"

/**
 * @brief Updates the entire string with the new text given, updating its attributes.
 * @param 'ptr' Any valid 'String' pointer.
 * @param 'str' Any valid null-terminated text/string.
 * @return Returns the updated string or NULL if any error. If an error occurs, the string remains untouched. 'ptr->data' can be modified, so attention to any old copies of it.
 */

char *updateString (String *ptr, const char *str) {
    if (!ptr || !ptr->data || !str) { return NULL; }
    size_t newStringLength = strlen(str);
    if (newStringLength >= ((SIZE_MAX - 1) / GROWTH_FACTOR) || newStringLength >= (SIZE_MAX / REALLOC_FACTOR)) { return NULL; }
    if (ptr->capacity < newStringLength || ptr->capacity > (newStringLength * REALLOC_FACTOR)) {
        char *tmp = realloc(ptr->data, (newStringLength * GROWTH_FACTOR) + 1);
        if (!tmp) { return NULL; }
        ptr->capacity = (newStringLength * GROWTH_FACTOR) + 1;
        ptr->data = tmp;
    }
    ptr->length = newStringLength;
    memcpy(ptr->data, str, ptr->length + 1);
    return ptr->data;
}