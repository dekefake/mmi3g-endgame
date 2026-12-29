/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0968a4f4 .LC1=0x0968a50c */
#include "CHBTrace.h"

class CAddressbookPresCtrl;
class CProfileManagerPresCtrl;
struct ProfilemanagerObject2;

class CAddressbookPresCtrl {
public:
    int request3(int *) __asm__("FUN_08879c80");

    int m_0;
};

class CProfileManagerPresCtrl {
public:
    int update() __asm__("FUN_08893f68");

    int m_pad0[200];
    CAddressbookPresCtrl m_800;
};

struct ProfilemanagerObject2 {
    int m_pad0[281];
    int m_1124;
    int m_1128;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cffa24");

int *errorNumber() __asm__("FUN_0804acc0");
int removeFile(const char *) __asm__("FUN_0804b1e4");
void closeDatabaseResult(ProfilemanagerObject2 *, int *) __asm__("FUN_08890f70");
void attachResult(ProfilemanagerObject2 *, int *) __asm__("FUN_08891458");
void finalizeDeleteDatabase(int, int) __asm__("FUN_08893fb4");

void profilemanagerObjectRelease(int value, int *data) __asm__("FUN_08894040");
void profilemanagerObjectRelease2(ProfilemanagerObject2 *object, int value, int *data) __asm__("FUN_088940c8");

int CProfileManagerPresCtrl::update()
{
    int value;

    value = 2;
    return m_800.request3(&value);
}

void profilemanagerObjectRelease(int value, int *data)
{
    CHBTrace trace(&traceInfo);
    if (removeFile("/addr_ka/addressbook.db"))
        trace.error("cannot remove database file, error=%d", *errorNumber());
    finalizeDeleteDatabase(value, *data == 2);
}

void profilemanagerObjectRelease2(ProfilemanagerObject2 *object, int value, int *data)
{
    int value2;

    if (value == object->m_1124) {
        value2 = *data;
        attachResult(object, &value2);
    } else if (value == object->m_1128) {
        value2 = *data;
        closeDatabaseResult(object, &value2);
    }
}
