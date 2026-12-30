/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
#include "CSWDLDevCtrlSelection.h"

extern const char textErrorMemoryProxy[] __asm__("s_0997c704");

struct SErrorMemoryRequest {
    int m_0[14];
    int m_errors[4];
    CHBString m_name;
};

int isProxyConnected(CSwdlErrorMemory *memory, int id, const char *name) __asm__("FUN_08093188");
SErrorMemoryRequest *newErrorRequest(CSwdlErrorMemory *memory, int id) __asm__("FUN_0902a480");
int assignText(CHBString &target, const CHBString &source) __asm__("FUN_080641d0");
void sendErrorRequest(CSwdlErrorMemory *memory, SErrorMemoryRequest *request) __asm__("FUN_08093164");
int assignErrors(int *target, const CSwdlIntList &source) __asm__("FUN_080d6bd4");

void CSwdlErrorMemory::unsubscribe(const CHBString &name)
{
    if (isProxyConnected(this, 3, textErrorMemoryProxy)) {
        SErrorMemoryRequest *request = newErrorRequest(this, 3);
        assignText(request->m_name, name);
        sendErrorRequest(this, request);
    }
}

void CSwdlErrorMemory::subscribe(const CSwdlIntList &errors, const CHBString &name)
{
    if (isProxyConnected(this, 1, textErrorMemoryProxy)) {
        SErrorMemoryRequest *request = newErrorRequest(this, 1);
        assignErrors(request->m_errors, errors);
        assignText(request->m_name, name);
        sendErrorRequest(this, request);
    }
}
