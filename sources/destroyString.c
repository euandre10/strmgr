#include "strmgr.h"

/**
 * @brief Deallocates all used memory from the structure and its buffer then sets all pointers to NULL.
 * @param 'ptr' Any valid 'String' memory address.
 */

void destroyString (String **ptr) {
    if (!ptr || !(*ptr)) { return; }
    free((*ptr)->data);
    free((*ptr));
    *ptr = NULL;
}