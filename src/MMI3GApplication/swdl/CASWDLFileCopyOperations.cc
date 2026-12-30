/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CASWDLSignal;
class CSwdlProgressUpdater;
class CASWDLFileCopy;

class CASWDLSignal {
public:
    void send() __asm__("FUN_08c7b598");

    int m_0;
};

class CSwdlProgressUpdater {
public:
    int update(int) __asm__("FUN_0864e270");
};

class CASWDLFileCopy : public CSwdlProgressUpdater {
public:
    void checkBlock() __asm__("FUN_0864e29c");
    int writeBuffer(int) __asm__("FUN_0864e5e8");
    void writeBlock() __asm__("FUN_0864e650");
    int readBuffer(int) __asm__("FUN_0864ea8c");
    void copyBlocks() __asm__("FUN_0864eb10");

    int m_pad0[2];
    int *m_8;
    int *m_12;
    int m_pad16[5];
    int m_36;
    int m_pad40[65];
    CASWDLSignal m_300;
    int m_pad304[36];
    CASWDLSignal m_448;
};

extern const CHBTraceInfo copyTrace __asm__("d_09ce3660");

void CASWDLFileCopy::checkBlock()
{
    CHBTrace trace(&copyTrace);
    if (m_36 || *m_8 || *m_12)
        return;
    m_300.send();
    update(0);
    if (m_36 || *m_8 || *m_12)
        return;
    m_448.send();
    update(1);
}

void CASWDLFileCopy::writeBlock()
{
    CHBTrace trace(&copyTrace);
    if (m_36 || *m_8 || *m_12)
        return;
    m_300.send();
    writeBuffer(0);
    if (m_36 || *m_8 || *m_12)
        return;
    m_448.send();
    writeBuffer(1);
}

void CASWDLFileCopy::copyBlocks()
{
    CHBTrace trace(&copyTrace);
    readBuffer(0);
    if (m_36 || *m_8 || *m_12)
        return;
    m_300.send();
    readBuffer(1);
    if (m_36 || *m_8 || *m_12)
        return;
    m_448.send();
}
