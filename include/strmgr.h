#ifndef STRMGR_H
    #define STRMGR_H

    #include <stddef.h>
    #include <string.h>
    #include <stdlib.h>
    #include <stdio.h>

    #define GROWTH_FACTOR 2
    #if GROWTH_FACTOR < 1
        #error "GROWTH FACTOR macro cannot be less than 1"
    #endif

    #define REALLOC_FACTOR 10
    #if REALLOC_FACTOR < GROWTH_FACTOR
        #error "REALLOC FACTOR macro cannot be equal or lesser than GROWTH FACTOR"
    #endif

    typedef struct String {
        FILE *fptr;
        char *data;
        size_t length, capacity, words;
    } String;
    
    typedef enum ErrorHandling {
        ERR_ARG = -1,
        ERR_OFLOW = -2,
        ERR_ALLOC = -3,
        ERR_NFOUND = -4
    } Error;

    /* Functions */
    
    // Core functions -> deals with memory management (alloc, realloc, dealloc) or String struct.
    int         string_create       (String *s, const char *str);
    int         string_copy         (String *dst, const String *src);
    int         string_destroy      (String *s);
    int         string_update       (String *s, const char *str);
    int         string_concat       (String *s, const char *str);
    char *      get_string          (const String *s);
    ssize_t     get_length          (const String *s);
    ssize_t     get_capacity        (const String *s);

    // Other functions -> doesn't deal with memory and can be used without a String struct.
    ssize_t     string_search       (const char *haystack, const char *needle);
    ssize_t     string_cwords       (const char *str);

    
#endif