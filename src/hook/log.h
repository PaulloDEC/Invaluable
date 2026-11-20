/* Invaluable - simple log file (invaluable.log next to the game). */
#ifndef INV_LOG_H
#define INV_LOG_H

void log_open(const char *path);
void log_printf(const char *fmt, ...);
void log_close(void);

#endif
