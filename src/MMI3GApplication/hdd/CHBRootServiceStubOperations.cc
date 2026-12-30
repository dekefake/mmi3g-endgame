/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */

#include "CHBSemaphore.h"

class CHBJobThread;
class CHBRunnable;

class CHBJobThread {
public:
    int next() __asm__("FUN_08c77b2c");
};

class CHBRunnable {
public:
    void leave() __asm__("FUN_08082f7e");
    void enter() __asm__("FUN_08082f98");

    int m_pad0[2];
    CHBSemaphore m_8;
    CHBJobThread *m_40;
    int m_44;
};

int update(CHBJobThread *) __asm__("FUN_08c77900");

void hddObjectEach(CHBRunnable *object) __asm__("FUN_08c77b80");

void hddObjectEach(CHBRunnable *object)
{
    do {
        object->leave();
        object->m_8.wait(-1);
        if (object->m_40->next())
            do {
                object->enter();
            } while (update(object->m_40) || object->m_40->next());
    } while (!object->m_44);
}
