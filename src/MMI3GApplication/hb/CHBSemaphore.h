#ifndef CHBSEMAPHORE_H
#define CHBSEMAPHORE_H

#pragma interface

struct CHBSemaphoreData {
    int m_0[8];
};

extern const CHBSemaphoreData semaphoreInit __asm__("d_093d5ec0");

class CHBSemaphore {
public:
    CHBSemaphore() : m_data(semaphoreInit) {}
    void create(int count, int max, int shared) __asm__("FUN_08080380");
    void destroy() __asm__("FUN_08080488");
    int wait(int timeout) __asm__("FUN_080804bc");
    void post() __asm__("FUN_08080678");

protected:
    CHBSemaphoreData m_data;
};

#endif
