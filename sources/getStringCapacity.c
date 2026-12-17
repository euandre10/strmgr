#include "strmgr.h"

/**
 * @brief Getter used to obtain the value of 'capacity'.
 * @param 'ptr' Any valid pointer to a 'String' struct.
 * @return Returns the value of 'capacity' in the given 'String' structure or SIZE_MAX-1 if any error.
 */

size_t getStringCapacity (const String *ptr) {
    if (!ptr) { return SIZE_MAX - 1; }
    return ptr->capacity;
}