/* Invaluable - stage 4b wishlist probes (see probes.c). */
#ifndef INV_PROBES_H
#define INV_PROBES_H

void probes_init(const char *path);
int probes_enabled(void);
void probes_frame(void);
void probes_shutdown(void);

#endif
