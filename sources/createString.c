#include "strmgr.h"

/** English
 * @brief Allocates memory for the struct and for its buffer(data).
 * @param 'str' Any valid null-terminated string.
 * @return Returns a pointer to the memory address allocated or NULL if any error occurs.
 * @warning All memory must be freed after usage through the 'destroyString' function or manually.
 */

String *createString (const char *str) {
    if (!str) { return NULL; }
    size_t newStringLength = strlen(str);
    if (newStringLength >= ((SIZE_MAX - 1) / GROWTH_FACTOR)) { return NULL; }
    String *newString = malloc(sizeof(String));
    if (!newString) { return NULL; }
    newString->length = newStringLength;
    newString->capacity = (newString->length * GROWTH_FACTOR) + 1;
    newString->data = malloc(newString->capacity);
    if (!newString->data) { free(newString); return NULL; }
    memcpy(newString->data, str, newString->length + 1);
    return newString;
}