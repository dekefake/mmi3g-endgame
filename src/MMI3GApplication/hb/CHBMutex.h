#ifndef CHBMUTEX_H
#define CHBMUTEX_H

class CHBMutex {
public:
    CHBMutex();
    ~CHBMutex();

private:
    int m_count;
    int m_owner;
};

class CHBMutexPair {
public:
    CHBMutexPair(int unlocked, int shared);
    ~CHBMutexPair();

private:
    int m_0;
    int m_4;
};

#endif
