/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand insertCommand __asm__("d_09cd9ddc");
extern CConsoleArg insertSlot __asm__("d_09cd9dcc");
extern CConsoleArg insertLoadToPickup __asm__("d_09cd9dbc");
extern CConsoleCommand ejectCommand __asm__("d_09cd9da0");
extern CConsoleArg ejectSlot __asm__("d_09cd9d90");
extern CConsoleArg ejectLoadToPickup __asm__("d_09cd9d80");
extern CConsoleArg ejectAllowInsert __asm__("d_09cd9d70");
extern CConsoleCommand selectCommand __asm__("d_09cd9d54");
extern CConsoleArg selectSlot __asm__("d_09cd9d44");
extern CConsoleCommand setDriveSpeedCommand __asm__("d_09cd9d0c");
extern CConsoleArg setDriveSpeedDiscType __asm__("d_09cd9cfc");
extern CConsoleArg setDriveSpeedSpeedMode __asm__("d_09cd9cec");
extern CConsoleArg setDriveSpeedSpeed __asm__("d_09cd9cdc");

extern const CHBString deviceName __asm__("d_09cd9ca0");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");
void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");

class CSGDriveControlProxy {
public:
    void insert(int slot, int isWaiting) __asm__("FUN_0844cd04");
    void eject(int slot, int isWaiting, int isInsertDenied) __asm__("FUN_0844cd40");
    void select(int slot) __asm__("FUN_0844cd88");
    void setDriveSpeed(const int &discType, const int &speedMode, int speed) __asm__("FUN_0844cde4");
};

CSGDriveControlProxy *lookupDrive(const char *name) __asm__("FUN_0844cbe8");
void releaseDrive(CSGDriveControlProxy *proxy) __asm__("FUN_0844cc2c");

int insertConsole() __asm__("FUN_083c8f48");
int ejectConsole() __asm__("FUN_083c8fc4");
int selectConsole() __asm__("FUN_083c9054");
int setDriveSpeedConsole() __asm__("FUN_083c90f4");

int insertConsole()
{
    int slot = 0;
    getArgInt(&insertCommand, &insertSlot, &slot);
    int loadToPickup = 0;
    getArgInt(&insertCommand, &insertLoadToPickup, &loadToPickup);
    CSGDriveControlProxy *proxy = lookupDrive(deviceName.c_str());
    if (proxy) {
        proxy->insert(slot, !loadToPickup);
        releaseDrive(proxy);
    }
    return 0;
}

int ejectConsole()
{
    int slot = 0;
    getArgInt(&ejectCommand, &ejectSlot, &slot);
    int allowInsert = 0;
    getArgInt(&ejectCommand, &ejectAllowInsert, &allowInsert);
    int loadToPickup = 0;
    getArgInt(&ejectCommand, &ejectLoadToPickup, &loadToPickup);
    CSGDriveControlProxy *proxy = lookupDrive(deviceName.c_str());
    if (proxy) {
        proxy->eject(slot, !loadToPickup, !allowInsert);
        releaseDrive(proxy);
    }
    return 0;
}

int selectConsole()
{
    int slot = 0;
    getArgInt(&selectCommand, &selectSlot, &slot);
    CSGDriveControlProxy *proxy = lookupDrive(deviceName.c_str());
    if (proxy) {
        proxy->select(slot);
        releaseDrive(proxy);
    }
    return 0;
}

int setDriveSpeedConsole()
{
    unsigned discType = 2;
    getArgInt(&setDriveSpeedCommand, &setDriveSpeedDiscType, &discType);
    unsigned speedMode = 1;
    getArgInt(&setDriveSpeedCommand, &setDriveSpeedSpeedMode, &speedMode);
    int speed = 1;
    getArgInt(&setDriveSpeedCommand, &setDriveSpeedSpeed, &speed);
    CSGDriveControlProxy *proxy = lookupDrive(deviceName.c_str());
    if (proxy) {
        proxy->setDriveSpeed(discType, speedMode, speed);
        releaseDrive(proxy);
    }
    return 0;
}
