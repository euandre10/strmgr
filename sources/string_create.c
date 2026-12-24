#include "strmgr.h"

/**
 * @brief Creates a String structure and its attributes. Dynamically allocates the buffer and stores the string.
 * @param 's' A valid pointer to a String structure.
 * @param 'str' String that will be stored in the 'data' buffer.
 * @return Returns 0 on success. Otherwise, it returns 'ERR_ARG' for invalid arguments, 'ERR_OFLOW' for data overflow, or 'ERR_ALLOC' for memory allocation failures.
 * @warning Buffer 'data' memory must be freed after use or it will cause memory leak.
 */

int string_create (String *s, const char *str) {
    if (!s || !str) { return ERR_ARG; }
    size_t length = strlen(str);
    if (length > (SIZE_MAX - 1) / GROWTH_FACTOR) { return ERR_OFLOW; }
    size_t capacity = (length * GROWTH_FACTOR) + 1;
    ssize_t words = string_cwords(str);
    if (words == ERR_ARG) { return ERR_ARG; }
    char *data = malloc(capacity);
    if (!data) { return ERR_ALLOC; }
    memcpy(data, str, capacity);
    s->data = data;
    s->length = length;
    s->capacity = capacity;
    s->words = words;
    s->fptr = NULL;
    return 0;
}