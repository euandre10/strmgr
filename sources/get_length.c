#include "strmgr.h"

/**
 * @brief Returns the actual value of 'length' attribute.
 * @param 's' A valid pointer to a String structure.
 * @return The function returns the actual value of 'length' or 'ERR_ARG' in case of any param is invalid.
 */

ssize_t get_length (const String *s) {
    if (!s) { return ERR_ARG; }
    return s->length;
}