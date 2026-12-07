#ifndef BDF_H
#define BDF_H

#include <stdint.h>
#include <stddef.h>

/* Initialize the virtual file system. 
   gameFolder should be the root directory of the game.
   Returns 1 on success, 0 on failure. */
int bdf_open(const char *gameFolder);

/* Loads a file either from the BDF archive or from the loose filesystem.
   File names are automatically uppercased and slashes corrected for the archive.
   If not in the archive, it attempts a case-insensitive disk load.
   Returns a malloc'd buffer (caller must free), or NULL if not found.
   *size is filled with the file size. */
uint8_t *res_load(const char *name, size_t *size);

/* Closes the virtual file system and frees memory. */
void bdf_close(void);

#endif