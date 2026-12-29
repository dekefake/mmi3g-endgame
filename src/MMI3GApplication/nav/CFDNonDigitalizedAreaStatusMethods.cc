/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFDNonDigitalizedAreaStatus {
public:
    int vf94() const __asm__("FUN_082fbd80");
};

class CFDRgRouteSelectionStatus {
public:
    int vf94() const __asm__("FUN_082fd2e8");
};

class CFDRoadNetworkLeftStatus {
public:
    int vf94() const __asm__("FUN_082fdc70");
};

class CFDRoundaboutNow {
public:
    int vf08() const __asm__("FUN_082fe71c");
};

class CFDUnspecUturnNow {
public:
    int vf94() const __asm__("FUN_082fe0d4");
};

class CFDUturnNow {
public:
    int vf08() const __asm__("FUN_082fa5cc");
};

int CFDUturnNow::vf08() const
{
    return 1;
}

int CFDNonDigitalizedAreaStatus::vf94() const
{
    return 0;
}

int CFDRgRouteSelectionStatus::vf94() const
{
    return 0;
}

int CFDRoadNetworkLeftStatus::vf94() const
{
    return 0;
}

int CFDUnspecUturnNow::vf94() const
{
    return 1;
}

int CFDRoundaboutNow::vf08() const
{
    return 1;
}
