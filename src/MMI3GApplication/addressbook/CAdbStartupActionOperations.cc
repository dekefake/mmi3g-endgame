/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC1=0x096809ac .LC0=0x09681144 */
#include "CHBTrace.h"

#pragma interface

class CSPHAddressbookStub;
struct AddressbookObject2;
class AddressbookObject3;

class CSPHAddressbookStub {
public:
    void vfe4(int, int *) __asm__("FUN_09124248");

    int m_0;
};

struct AddressbookObject2 {
    int m_pad0[5];
    CSPHAddressbookStub m_20;
};

class AddressbookObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

extern const CHBTraceInfo traceInfo __asm__("d_09cff408");
extern char kStrOk[] __asm__("d_096809a8");

AddressbookObject3 *addressbookObjectCall(int) __asm__("FUN_088811a4");

void reportName2(AddressbookObject2 *self, int name, int *found) __asm__("FUN_0887c5bc");
void adbRetryLock(int value) __asm__("FUN_088811d4");

void reportName2(AddressbookObject2 *self, int name, int *found)
{
    CHBTrace trace(&traceInfo);
    trace.info("[HMI <-- Adb]  responseImportBackupFileResult %s", *found ? kStrOk : (char *)"failed");
    self->m_20.vfe4(name, found);
}

void adbRetryLock(int value)
{
    addressbookObjectCall(value)->vf0c();
}
