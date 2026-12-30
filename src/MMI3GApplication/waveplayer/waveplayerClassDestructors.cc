/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBTraceStream=0x093d5510 _ZN14CHBTraceStreamD0Ev=0x08079fd8 _ZN21CWaveplayerDtorBaseA1D2Ev=0x0807d4c8 _ZdlPv=0x0807e414 */

#pragma interface

class CWaveplayerDtorBaseA1 {
public:
    virtual ~CWaveplayerDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class CWaveplayerDtorBaseB1 {
public:
    virtual void vf0();
};

class CHBTraceStream : public CWaveplayerDtorBaseA1, public CWaveplayerDtorBaseB1 {
public:
    virtual ~CHBTraceStream();
};
CHBTraceStream::~CHBTraceStream()
{
}
