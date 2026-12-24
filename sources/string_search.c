#include "strmgr.h"

/* Static function helper used only/for string_search function */
static int to_lower (char *str) {
    if (!str) { return ERR_ARG; }
    size_t length = strlen(str);
    for (size_t i = 0; i < length; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        } else { continue; }
    }
    return 0;
}

/**
 * @brief Searches for a string/substring within the 'data' buffer in a case-insensitive manner.
 * @param 's' Valid pointer for a String structure.
 * @param 'str' Str/Substr to be searched for within the buffer.
 * @return Returns the position of the first occurrence found. Otherwise, it returns 'ERR_ARG' for invalid parameters, 'ERR_OFLOW' for data overflow, 'ERR_ALLOC' for memory failures, and 'ERR_NFOUND' if not found.
 */

ssize_t string_search (const char *haystack, const char *needle) {
    if (!haystack || !needle) { return ERR_ARG; }
    size_t haystack_length = strlen(haystack), needle_length = strlen(needle);
    if (haystack_length == SIZE_MAX || needle_length == SIZE_MAX) { return ERR_OFLOW; }
    char *h = strdup(haystack), *n = strdup(needle);
    if (!h || !n) { free(h); free(n); return ERR_ALLOC; }
    to_lower(h); to_lower(n);
    char *result = strstr(h, n);
    if (!result) { free(h); free(n); return ERR_NFOUND; }
    ssize_t pos = result - h;
    free(h); free(n);
    return pos;
}