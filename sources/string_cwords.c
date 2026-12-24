#include "strmgr.h"
#include <ctype.h>

ssize_t string_cwords (const char *str) {
    if (!str) { return ERR_ARG; }
    size_t in_word = 0, words = 0, slen = strlen(str);
    for (size_t i = 0; i < slen; i++) {
        if (isspace((unsigned char)str[i]) && in_word) { in_word = 0; continue; }
        else if (!isspace((unsigned char)str[i]) && !in_word && !ispunct((unsigned char)str[i])) { in_word = 1; words++; }
    }
    return words;
}