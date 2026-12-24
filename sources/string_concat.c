#include "strmgr.h"

// verify size_max overflow later
// verify overflow overall later

int string_concat (String *s, const char *str) {
    if (!s || !str) { return ERR_ARG; }
    size_t length = strlen(str);
    ssize_t words = string_cwords(str);
    if (words == ERR_ARG) { return ERR_ARG; }
    if (length >= ((s->capacity - 1) - s->length)) {
        size_t concat_len = s->length + length;
        char *tmp = realloc(s->data, (concat_len * GROWTH_FACTOR) + 1);
        if (!tmp) { return ERR_ALLOC; }
        s->data = tmp;
        s->capacity = (concat_len * GROWTH_FACTOR) + 1;
    }
    memcpy(s->data + s->length, str, length + 1);
    s->length = s->length + length;
    s->words = s->words + words;
    return 0;
}