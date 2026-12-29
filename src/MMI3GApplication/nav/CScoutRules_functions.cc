/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CScoutWayList {
public:
    int setMode(int) __asm__("FUN_0823b378");
    int isActive(int) __asm__("FUN_0823b41a");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08();
};

extern CScoutWayList *g_value __asm__("d_09a32a94");

void removeScoutOption(int option) __asm__("FUN_0823bd64");
int hasScoutOption(int option) __asm__("FUN_0823bdd8");
SData *getMapFactory() __asm__("FUN_08ea9b94");
int isScoutAllowed() __asm__("FUN_0823bdf8");

void removeScoutOption(int option)
{
    g_value->setMode(option);
}

int hasScoutOption(int option)
{
    return g_value->isActive(option);
}

int isScoutAllowed()
{
    SData *data = getMapFactory();
    return data->vf08();
}
