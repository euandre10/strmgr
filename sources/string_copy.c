#include "strmgr.h"

/**
 * @brief Makes a exact copy of a String.
 * @param 'dst' Memory address that will receive the new String
 * @param 'src' String that will be copied.
 * @return In case of success, the function will return 0. Else, it will return 'ERR_ARG' for invalid arguments or 'ERR_ALLOC' for failed memory allocation.
 * @warning Buffer 'data' memory must be freed after use or it will cause memory leak.
 */

int string_copy (String *dst, const String *src) {
    if (!dst || !src) { return ERR_ARG; }
    char *data = malloc(src->capacity);
    if (!data) { return ERR_ALLOC; }
    memcpy(data, src->data, src->length + 1);
    dst->length = src->length;
    dst->capacity = src->capacity;
    dst->words = src->words;
    dst->data = data;
    dst->fptr = src->fptr;
    return 0;
}