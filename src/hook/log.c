/* Invaluable - simple log file (invaluable.log next to the game). */
#include <stdarg.h>
#include <stdio.h>
#include "log.h"

static FILE *g_log;

void log_open(const char *path)
{
    g_log = fopen(path, "w");
}

void log_printf(const char *fmt, ...)
{
    va_list ap;
    if (!g_log)
        return;
    va_start(ap, fmt);
    vfprintf(g_log, fmt, ap);
    va_end(ap);
    fputc('\n', g_log);
    fflush(g_log); /* keep the log complete even if the game crashes */
}

void log_close(void)
{
    if (g_log) {
        fclose(g_log);
        g_log = NULL;
    }
}
