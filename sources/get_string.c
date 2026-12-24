#include "strmgr.h"

/**
 * @brief Returns the actual value of 'data' attribute.
 * @param 's' A valid pointer to a String structure.
 * @return The function returns the actual value of 'data' or 'NULL' in case of any param is invalid.
 */

char *get_string (const String *s) {
    if (!s || !s->data) { return NULL; }
    return s->data;
}