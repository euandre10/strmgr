#include "strmgr.h"

void destroyString (String **ptr) {
    if (!(*ptr)) { return; }
    free((*ptr)->data);
    (*ptr)->data = NULL;
    free((*ptr));
    *ptr = NULL;
}