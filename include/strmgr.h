#ifndef STRMGR_H
    #define STRMGR_H

    #include <stddef.h>
    #include <stdbool.h>
    #include <stdlib.h>
    #include <string.h>

    #define GROWTH_FACTOR 2
    #if GROWTH_FACTOR < 1
        #error "GROWTH FACTOR cannot be zero"
    #endif
    #define REALLOC_FACTOR 10
    #if REALLOC_FACTOR <= GROWTH_FACTOR
        #error "REALLOC_FACTOR must be greater than GROWTH_FACTOR"
    #endif

    typedef struct String {
        char *data;
        size_t length;
        size_t capacity;
    } String;

    String *        createString                (const char *str);
    String *        copyString                  (const String *ptr);
    void            destroyString               (String **ptr);
    char   *        updateString                (String *ptr, const char *str);

    char   *        getStringData               (const String *ptr);
    size_t          getStringLength             (const String *ptr);
    size_t          getStringCapacity           (const String *ptr);

    bool            verifyString                (const String *ptr);

#endif