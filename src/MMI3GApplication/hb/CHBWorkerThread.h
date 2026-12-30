#ifndef CHBWORKERTHREAD_H
#define CHBWORKERTHREAD_H

#pragma interface

#include "CHBSemaphore.h"

void **hbThreadSlot(int key) __asm__("FUN_08080f34");

template <class T> class CHBThreadLocal {
public:
    T *get() const { return *(T **)hbThreadSlot(m_key); }
    void set(T *const &value);

private:
    char m_0[12];
    int m_key;
};

class CHBRunnable {
public:
    CHBRunnable();
    virtual ~CHBRunnable();
    virtual int execute() = 0;
    virtual void stop() = 0;
    void enter() __asm__("FUN_08082f98");
    void leave() __asm__("FUN_08082f7e");

private:
    int m_4;
};

class CHBWorkerBase : public CHBRunnable {
public:
    CHBWorkerBase();
    virtual ~CHBWorkerBase();
};

class CHBWorkerThread : public CHBWorkerBase {
public:
    CHBWorkerThread();
    virtual ~CHBWorkerThread();
    virtual int execute() __asm__("FUN_08c7839c");
    virtual void stop() __asm__("FUN_08c78408");
    virtual int v4() __asm__("FUN_08c783ec");
    virtual int run() = 0;

private:
    CHBSemaphore m_event;
    int m_running;
};

#endif
