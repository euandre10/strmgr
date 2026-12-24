#include "strmgr.h"

/**
 * @brief Releases the memory of the 'data' buffer, sets the pointer to NULL, and clears all attributes.
 * @param 's' Pointer valid for a String structure.
 * @return Returns 0 on success. Otherwise, returns 'ERR_ARG' if the parameters are invalid.
 */

int string_destroy (String *s) {
    if (!s || !s->data) { return ERR_ARG; }
    free(s->data);
    s->data = NULL;
    s->length = 0;
    s->capacity = 0;
    return 0;
}