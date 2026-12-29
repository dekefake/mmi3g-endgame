/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CISPosPathC1ERKS_=0x08ee9d48 _ZN11CISPosQueueC1Ev=0x08ee60c6 _ZN12CISPosReaderC1ER10CISPosData=0x08ee9af8 _ZTV10CISPosPath=0x09917cd4 memcpy=0x08049910 */
#pragma interface

class CISPosData;
class CISPosPath;
class CISPosQueue;
class CISPosReader;

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");

class CISPosData {
public:
    CISPosData() { hbMemset(this, 0, 68); }

    int m_0[17];
};

class CISPosReader {
public:
    CISPosReader(CISPosData &data);

    int m_0[2];
};

class CISPosQueue {
public:
    CISPosQueue();

    int m_0;
};

class CISPosPath {
public:
    CISPosPath(const CISPosPath &other);
    virtual ~CISPosPath();

    CISPosData m_4;
    CISPosReader m_72;
    CISPosQueue m_80;
};

CISPosPath::CISPosPath(const CISPosPath &other)
    : m_72(m_4)
{
    m_4 = other.m_4;
}
