#ifndef CHBADDRESS_H
#define CHBADDRESS_H

#include "CHBStream.h"

enum { NO_THREAD = 0x7fff };

class CHBProcess {
public:
    CHBProcess();
    CHBProcess(CHBInputStream &stream);
    CHBProcess(const CHBProcess &other);
    CHBProcess &operator=(const CHBProcess &other) __asm__("FUN_0804c3a4");
    bool operator!=(const CHBProcess &other) const __asm__("FUN_08049d08");
    int isValid() const { return m_process >= 0; }
    unsigned short thread() const { return m_thread; }

private:
    int m_process;
    unsigned short m_thread;
};

class CHBThreadAddress {
public:
    CHBThreadAddress(unsigned short thread, int process);
    CHBThreadAddress(CHBInputStream &stream);
    CHBThreadAddress(const CHBThreadAddress &other);
    CHBThreadAddress &operator=(const CHBThreadAddress &other) __asm__("FUN_0804c9e0");
    bool operator!=(const CHBThreadAddress &other) const __asm__("FUN_080490a0");
    unsigned short thread() const { return m_thread; }

private:
    int m_process;
    unsigned short m_thread;
};

extern const CHBProcess hbInvalidProcess __asm__("d_080804f8");
extern const CHBThreadAddress hbInvalidAddress __asm__("d_08080504");

CHBInputStream &operator>>(CHBInputStream &stream, CHBProcess &process) __asm__("FUN_0804bf7e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBProcess &process) __asm__("FUN_0804bf60");
CHBInputStream &operator>>(CHBInputStream &stream, CHBThreadAddress &address) __asm__("FUN_0804c45c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBThreadAddress &address) __asm__("FUN_0804c47a");

#endif
