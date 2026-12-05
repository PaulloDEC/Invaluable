#ifndef INV_CRASH_H
#define INV_CRASH_H
#include <windows.h>
/* Installs the crash reporter (logs faults to invaluable.log, then lets them continue). */
void crash_init(HMODULE self);
#endif
