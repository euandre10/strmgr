#ifndef STRMGR_H
    #define STRMGR_H

    #include <stddef.h>
    #include <string.h>
    #include <stdlib.h>

    #define GROWTH_FACTOR 2
    #define REALLOC_FACTOR 5

    typedef struct String {
        char *data;
        size_t length;
        size_t capacity;
    } String;

    typedef enum ErrorHandling {
        ERR_ARG = -1,
        ERR_OFLOW = -2,
        ERR_ALLOC = -3,
        ERR_NFOUND = -4
    } Error;

    // Functions
    int         string_create       (String *s, const char *str);
    int         string_copy         (String *dst, const String *src);
    int         string_destroy      (String *s);
    int         string_update       (String *s, const char *str);
    ssize_t     string_search       (const String *s, const char *str);

    char *      get_string          (const String *s);
    ssize_t     get_length          (const String *s);
    ssize_t     get_capacity        (const String *s);
    
#endif