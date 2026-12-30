#ifndef CHBDOUBLEBARRIER_H
#define CHBDOUBLEBARRIER_H

#pragma interface

#include "CHBSemaphore.h"

class CHBDoubleBarrier {
public:
    void wait() __asm__("FUN_08c7b598");
    void releaseAll() __asm__("FUN_08c7b62c");

private:
    struct Gate {
        CHBSemaphore semaphore;
        unsigned total;
        unsigned missing;
    };

    void swap() { m_active = 1 - m_active; }

    Gate m_gates[2];
    char m_active;
};

#endif
