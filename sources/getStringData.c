#include "strmgr.h"

char *getStringData (const String *ptr) {
    if (!ptr->data || !ptr ) { return NULL; }
    return ptr->data;
}