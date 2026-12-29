/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CSecDriver.h"

struct SLwtPosition {
    int m_values[3];
};

enum { DESTINATION = -2, READ_TIMEOUT = 50, WAY_BITS = ~0x8001 };

int readCurrentPosition(int *segment, SLwtPosition *position, const char *caller, int timeout) __asm__("FUN_08eabf00");
int nearestTarget(int number, const SLwtPosition *position) __asm__("FUN_08ecbb20");
const char *skipParameter(const char *text) __asm__("FUN_08301564");

int CSecDriver::destinationStreet() const
{
    SLwtPosition position;
    readCurrentPosition(0, &position, 0, READ_TIMEOUT);
    return nearestTarget(DESTINATION, &position) & WAY_BITS;
}

const char *skipParameter(const char *text)
{
    if (text && *text == ',')
        return text + 1;
    return text;
}
