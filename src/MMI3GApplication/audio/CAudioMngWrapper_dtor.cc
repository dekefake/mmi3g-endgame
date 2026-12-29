/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CAudioRangeStubD2Ev=0x083932ec _ZN16CAudioMngWrapperD0Ev=0x083661f0 _ZN16CAudioMngWrapperD1Ev=0x083661c0 _ZTV16CAudioMngWrapper=0x09494b30 _ZdlPv=0x0807e414 */
#pragma interface

class CAudioRangeStub {
public:
    virtual ~CAudioRangeStub();

private:
    int m_4[100];
};

class CAudioMngWrapper : public CAudioRangeStub {
public:
    virtual ~CAudioMngWrapper();

private:
    int m_404;
    int m_408;
};

extern CAudioMngWrapper *audioMngWrapper __asm__("d_09a33538");

CAudioMngWrapper::~CAudioMngWrapper()
{
    audioMngWrapper = 0;
    m_408 = 0;
}
