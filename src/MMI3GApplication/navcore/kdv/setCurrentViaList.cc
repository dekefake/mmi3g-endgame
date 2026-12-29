/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "kdvTrips.h"

void reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");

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
extern const char textInvalidViaList[] __asm__("s_0989fa6c");

void setCurrentViaList(int list) __asm__("FUN_08ed0a74");
void setCurrentViaList(int list)
{
    int number;
    if (list >= -1) {
        number = list;
    } else if (list == -2) {
        number = kdvState()->m_viaList;
    } else {
        reportMessage(errorTraceData, textInvalidViaList, -1, 83, list);
        number = -1;
    }
    kdvState()->m_viaList = number;
    saveKdvState();
}
