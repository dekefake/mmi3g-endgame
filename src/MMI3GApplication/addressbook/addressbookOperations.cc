/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096812b4 */
#include "CHBTrace.h"

#pragma interface

struct AddressbookObject2;
class CADBNumberMatching;
class CAdbAction;
class CAdbActionList;
class CAdbActionQueue;
class CHBTimer;

struct AddressbookObject2 {
    int m_pad0[335];
    int m_1340;
};

class CADBNumberMatching {
public:
    void phoneDataChanged() __asm__("FUN_08887fa8");

    int m_pad0[7];
    int m_28;
    int m_32;
};

class CAdbAction {
public:
    virtual ~CAdbAction();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10();
    void execute(CAdbActionQueue *) __asm__("FUN_08883398");
};

class CAdbActionList {
public:
    CAdbAction **operator[](int) __asm__("FUN_08882f50");
};

class CAdbActionQueue {
public:
    void finished() __asm__("FUN_08883070");

    int m_pad0[4];
    int m_16;
    int m_pad20[3];
    CHBTimer *m_32;
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int, int) __asm__("FUN_08094afc");
};

extern const CHBTraceInfo traceInfo __asm__("d_09cff4f8");

int onCustomerDataDeleted(int, int) __asm__("FUN_0887c050");
void addressbookObjectCall(CAdbActionList *, int, int) __asm__("FUN_08883010");
void homeProfileDataChanged() __asm__("FUN_0888803c");

int applySelect(int self, int value) __asm__("FUN_0887c0d4");
void addressbookObjectUpdate(AddressbookObject2 *object, int *data) __asm__("FUN_0887c858");
void addressbookObjectCall2(CADBNumberMatching *object, int value) __asm__("FUN_0888813c");

int applySelect(int self, int value)
{
    return onCustomerDataDeleted(self, value);
}

void addressbookObjectUpdate(AddressbookObject2 *object, int *data)
{
    CHBTrace trace(&traceInfo);
    trace.info("active LOC storage changed to %d", *data);
    object->m_1340 = *data;
}

void CAdbActionQueue::finished()
{
    CAdbActionList *item;

    item = (CAdbActionList *)&m_16;
    if (m_16) {
        m_32->stop();
        delete (*(*item)[0]);
        addressbookObjectCall(item, 0, 0);
        if (m_16) {
            m_32->start((*(*item)[0])->vf10(), 0);
            (*(*item)[0])->execute(this);
        }
    }
}

void addressbookObjectCall2(CADBNumberMatching *object, int value)
{
    if (value == object->m_28) {
        object->phoneDataChanged();
        return;
    }
    if (value == object->m_32)
        homeProfileDataChanged();
}
