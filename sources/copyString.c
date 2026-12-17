#include "strmgr.h"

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