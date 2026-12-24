#include "strmgr.h"

ssize_t get_length (const String *s) {
    if (!s) { return ERR_ARG; }
    return s->length;
}