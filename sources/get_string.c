#include "strmgr.h"

char *get_string (const String *s) {
    if (!s || !s->data) { return NULL; }
    return s->data;
}