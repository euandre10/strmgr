#ifndef STRMGR_H
    #define STRMGR_H

    #include <stddef.h>
    #include <string.h>
    #include <stdlib.h>
    #include <stdio.h>

    // Macro responsible for managing the growth of space for the 'data' buffer during allocation/reallocation.
    #define GROWTH_FACTOR 2
    #if GROWTH_FACTOR < 1
        #error "GROWTH FACTOR macro cannot be less than 1"
    #endif

    // Macro responsible for managing the reduction of space in the 'data' buffer during allocation/reallocation.
    #define REALLOC_FACTOR 10
    #if REALLOC_FACTOR < GROWTH_FACTOR
        #error "REALLOC FACTOR macro cannot be equal or lesser than GROWTH FACTOR"
    #endif

    /* STRUCTURES AND DEFINITIONS */

    // String struct that receive and stores all data and info. Changing its attributes directly is not recommended, use the GET functions instead.
    typedef struct String {
        FILE *fptr;
        char *data;
        size_t length, capacity;
    } String;

    // Enum struct that holds the designed values for handling error cases.
    typedef enum ErrorHandling {
        ERR_ARG = -1,
        ERR_OFLOW = -2,
        ERR_ALLOC = -3,
        ERR_NFOUND = -4
    } Error;

    /* FUNCTIONS */
    int         string_create       (String *s, const char *str);
    int         string_copy         (String *dst, const String *src);
    int         string_concat       (String *s, const char *str);
    int         string_destroy      (String *s);
    int         string_update       (String *s, const char *str);
    ssize_t     string_search       (const String *s, const char *str);

    //int         fstring_create      (String *s, const char *path);

    char *      get_string          (const String *s);
    ssize_t     get_length          (const String *s);
    ssize_t     get_capacity        (const String *s);
    
#endif