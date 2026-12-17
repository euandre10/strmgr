#include "strmgr.h"

size_t getStringLength (const String *ptr) {
    if (!ptr) { return SIZE_MAX - 1; }
    return ptr->length;
}