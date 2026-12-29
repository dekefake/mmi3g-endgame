/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CtemicscpapiD2Ev=0x089ec67c _ZN13CspeechhmiapiD0Ev=0x09229690 _ZN9CHBStringD1Ev=0x08077774 _ZTV13Cspeechhmiapi=0x099e74bc _ZdlPv=0x0807e414 */
#pragma interface

class CHBString {
public:
    ~CHBString();
};

class Ctemicscpapi {
public:
    virtual ~Ctemicscpapi();

private:
    int m_4[34];
};

class Cspeechhmiapi : public Ctemicscpapi {
public:
    virtual ~Cspeechhmiapi();

private:
    CHBString *m_140;
};

Cspeechhmiapi::~Cspeechhmiapi()
{
    delete m_140;
}
