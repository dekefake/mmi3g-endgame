#ifndef CHBMUTEX_H
#define CHBMUTEX_H

class CHBMutex {
public:
    CHBMutex();
    ~CHBMutex();
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");

private:
    int m_count;
    int m_owner;
};

class CHBMutexPair {
public:
    CHBMutexPair(int recursive, int shared);
    ~CHBMutexPair();
    void init(int recursive, int shared) __asm__("FUN_08095e44");
    void release() __asm__("FUN_08095ec8");
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");

private:
    int m_0;
    int m_4;
};

#endif
