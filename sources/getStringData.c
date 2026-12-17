#include "strmgr.h"

char *getStringData (const String *ptr) {
    if (!ptr || !ptr->data ) { return NULL; }
    return ptr->data;
}