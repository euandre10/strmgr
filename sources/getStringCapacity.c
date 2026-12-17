#include "strmgr.h"

size_t getStringCapacity (const String *ptr) {
    if (!ptr) { return SIZE_MAX - 1; }
    return ptr->capacity;
}