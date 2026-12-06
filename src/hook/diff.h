/* Invaluable - in-game differential check of one hook; see diff.c. */
#ifndef INV_DIFF_H
#define INV_DIFF_H
#include "hook.h"

/* Installs def through the comparing thunk instead of a plain jump. Returns 1 on success. */
int diff_install(const HookDef *def);

#endif
