#ifndef SNAPSHOT_H
#define SNAPSHOT_H

#include "layermanager.h"

int saveSurface(const char *filename, gf_surface_t surface);
void saveDisplay(Display *display, const char *filename, gf_dev_t device, Chip chip);
void saveDisplayable(Displayable *displayable, const char *filename, gf_dev_t device, Chip chip);
void saveDisplayableAlpha(Displayable *displayable, const char *filename);

#endif
