#include "strmgr.h"

int string_destroy (String *s) {
    if (!s || !s->data) { return ERR_ARG; }
    free(s->data);
    s->data = NULL;
    s->length = 0;
    s->capacity = 0;
    return 0;
}