/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09681324 */
#include "CHBTrace.h"

class CAddressbookTEFWriter;
class CHBTimer;
struct CarObject2;
struct CarObject3;
struct CarObject4;

class CAddressbookTEFWriter {
public:
    int writeTef() __asm__("FUN_088873d0");
};

class CHBTimer {
public:
    int operator==(int) __asm__("FUN_080949b0");
};

struct CarObject2 {
    int m_pad0[102];
    int m_408;
};

struct CarObject3 {
    int m_pad0[5];
    CHBTimer *m_20;
};

struct CarObject4 {
    int m_pad0[341];
    CAddressbookTEFWriter *m_1364;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cff324");

void stopClients(CarObject2 *, int *) __asm__("FUN_0887c980");

void carObjectUpdate(CarObject2 *object, CarObject3 *data) __asm__("FUN_0887cb58");
int carObjectGet(CarObject4 *object) __asm__("FUN_0887cc40");

void carObjectUpdate(CarObject2 *object, CarObject3 *data)
{
    int value;

    CHBTrace trace(&traceInfo);
    if (*data->m_20 == object->m_408) {
        trace.error("lockTEF(false) not received in time after invalidData(), retrigger...");
        value = 1;
        stopClients(object, &value);
    }
}

int carObjectGet(CarObject4 *object)
{
    return object->m_1364->writeTef();
}
