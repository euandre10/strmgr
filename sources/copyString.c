#include "strmgr.h"

/**
 * @brief Hard copy an existing String with the exact same values.
 * @param 'ptr' Any valid 'String' pointer.
 * @return Returns a pointer to the new memory allocated memory with the copy.
 * @warning Just like with 'createString', all memory must be freed after usage.
 */

String *copyString (const String *ptr) {
    if (!ptr || !ptr->data) { return NULL; }
    String *newCopy = malloc(sizeof(String));
    if (!newCopy) { return NULL; }
    newCopy->length = ptr->length;
    newCopy->capacity = ptr->capacity;
    newCopy->data = malloc(ptr->capacity);
    if (!newCopy->data) { free(newCopy); return NULL; }
    memcpy(newCopy->data, ptr->data, ptr->length + 1);
    return newCopy;
}