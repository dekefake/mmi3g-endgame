/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CWaveSetUp=0x0955919c _ZN10CWaveSetUpD0Ev=0x0854ec7c _ZdlPv=0x0807e414 _ZTV13CHBWaveStream=0x095591ac _ZN12CMostPayloadD1Ev=0x0807d524 _ZN13CHBWaveStreamD0Ev=0x0854ecf8 */

#pragma interface

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CHBWaveStream {
public:
    virtual ~CHBWaveStream();

    CMostPayload m_4;
    int m_8[10];
    int m_48;
};

class CWaveSetUp {
public:
    virtual ~CWaveSetUp();
};

CWaveSetUp::~CWaveSetUp()
{
}

CHBWaveStream::~CHBWaveStream()
{
    m_48 = 0;
}
