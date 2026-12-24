#include "strmgr.h"

/**
 * @brief Completely updates the string with a new string and its attributes.
 * @param 's' Valid pointer to a String structure.
 * @param 'str' New string to be copied to buffer 'data'.
 * @return Returns 0 if success. Otherwise, returns 'ERR_ARG' if invalid params, 'ERR_OFLOW' for data overflow or 'ERR_ALLOC' for memory allocation failures.
 */

int string_update (String *s, const char *str) {
    if (!s || !str) { return ERR_ARG; }
    size_t length = strlen(str);
    ssize_t words = string_cwords(str);
    if (words == ERR_ARG) { return ERR_ARG; }
    if (length > (SIZE_MAX - 1) / GROWTH_FACTOR || length > (SIZE_MAX - 1) / REALLOC_FACTOR) { return ERR_OFLOW; }
    else if (length >= s->capacity || length < (s->capacity * REALLOC_FACTOR)) {
        char *tmp = realloc(s->data, (length * GROWTH_FACTOR) + 1);
        if (!tmp) { return ERR_ALLOC; }
        s->data = tmp;
        s->capacity = (length * GROWTH_FACTOR) + 1;
    }
    s->length = length;
    memcpy(s->data, str, s->capacity);
    ssize_t words = string_cwords(s->data);
    return 0;
}