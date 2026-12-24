#include "strmgr.h"

ssize_t get_capacity (const String *s) {
    if (!s) { return ERR_ARG; }
    return s->capacity;
}