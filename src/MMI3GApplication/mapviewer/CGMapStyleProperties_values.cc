/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CGMapStyleProperties.h"

struct SGMapStyleSky {
    int m_words[14];
};

int CGMapStyleProperties::number(const CGMapStylePath &path, int *number) const
{
    unsigned found;
    if (!value(path, &found))
        return 0;
    *number = found;
    return 1;
}

int CGMapStyleProperties::width(const CGMapStylePath &path, int *width) const
{
    unsigned found;
    if (!value(path, &found))
        return 0;
    *width = found;
    return 1;
}

int CGMapStyleProperties::angle(const CGMapStylePath &path, short *angle) const
{
    unsigned found;
    if (!value(path, &found))
        return 0;
    *angle = found;
    return 1;
}

int CGMapStyleProperties::configuration(const CGMapStylePath &path, unsigned short *configuration) const
{
    unsigned found;
    if (!value(path, &found))
        return 0;
    *configuration = found;
    return 1;
}

unsigned CGMapStyleProperties::routeScroller(const CGMapStylePath &path, int *parameters) const
{
    int isFound = 0;
    const unsigned *found = 0;
    if (data(path, &found) == 1 && *found * sizeof(int) == 16) {
        *(const unsigned **)parameters = found + 1;
        isFound = 1;
    }
    return isFound;
}

int CGMapStyleProperties::skies(const CGMapStylePath &path, const SGMapStyleSky **skies) const
{
    int isFound = 0;
    const unsigned *found = 0;
    if (data(path, &found) == 1 && *found * sizeof(int) == sizeof(SGMapStyleSky)) {
        *skies = (const SGMapStyleSky *)(found + 1);
        isFound = 1;
    }
    return isFound;
}
