/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "kdvTrips.h"

struct SKdvState {
    int m_0[13];
    int m_target;
    int m_56;
    int m_viaList;
    int m_option;
};

extern SKdvState *currentKdvState __asm__("d_09a5bfa0");
SKdvState *openKdvState() __asm__("FUN_08ed5c9c");
void saveKdvState() __asm__("FUN_08ed5f70");

static inline SKdvState *kdvState()
{
    return currentKdvState ? currentKdvState : openKdvState();
}
int kdvTargetNumber(int target) __asm__("FUN_08ed5f04");
int kdvOptionNumber(int option) __asm__("FUN_08ed6034");

void setCurrentTarget(int target) __asm__("FUN_08ed5f9c");
void setCurrentTarget(int target)
{
    int number = kdvTargetNumber(target);
    kdvState()->m_target = number;
    saveKdvState();
}

void setCurrentOption(int option) __asm__("FUN_08ed608c");
void setCurrentOption(int option)
{
    int number = kdvOptionNumber(option);
    kdvState()->m_option = number;
    saveKdvState();
}

void kdvChanged() __asm__("FUN_08ed5ef4");

void kdvChanged()
{
}
