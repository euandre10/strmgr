#include "strmgr.h"

/**
 * @brief Returns the actual value of 'capacity'.
 * @param 's' A valid pointer to a String struct.
 * @return The function will return the actual value of 'capacity' or 'ERR_AGR' if any param is invalid.
 */

ssize_t get_capacity (const String *s) {
    if (!s) { return ERR_ARG; }
    return s->capacity;
}