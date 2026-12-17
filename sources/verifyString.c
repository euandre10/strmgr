#include "strmgr.h"

bool verifyString (const String *ptr) {
    if (!ptr) { return false; }
    if (!ptr->data) { return false; }
    if (ptr->length == SIZE_MAX || ptr->length > (SIZE_MAX / GROWTH_FACTOR)) { return false; }
    if (ptr->data[ptr->length] != '\0') { return false; }
    if (ptr->capacity <= (ptr->length * GROWTH_FACTOR) + 1) { return false; }
    return true;
}