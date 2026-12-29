/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavMrdRingReader=0x09412eec _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN15CNavOrderVectorD1Ev=0x08e46964 _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN18CNavTripDefinitionD1Ev=0x08e322b0 _ZN11CMostHandleD1Ev=0x08defd54 _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN17CNavMrdRingReaderD1Ev=0x081ea888 _ZN17CNavMrdRingReaderD0Ev=0x081ea800 _ZdlPv=0x0807e414 */

#pragma interface

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();

    int m_4[3];
};

class CNavDataBuffer {
public:
    ~CNavDataBuffer();

    int m_0;
};

class CNavOrderVector {
public:
    ~CNavOrderVector();

    int m_0;
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CNavTripDefinition {
public:
    ~CNavTripDefinition();

    int m_0;
};

class CNavMrdRingReader : public CMrdRingReader {
public:
    virtual ~CNavMrdRingReader();
    void release(int value7) __asm__("FUN_081ea790");

private:
    CMostHandle m_16;
    int m_20[2];
    CNavTripDefinition m_28;
    int m_32[550];
    CNavTripStart m_2232;
    int m_2236[14];
    CNavOrderVector m_2292;
    int m_2296[8];
    CNavDataBuffer m_2328;
};

CNavMrdRingReader::~CNavMrdRingReader()
{
    release(1);
}
