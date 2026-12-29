/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMediaKeyReleased=0x095f0448 _ZN1TD1Ev=0x0878372c _ZN10CEventBaseD2Ev=0x085236ec _ZN17CMediaKeyReleasedD0Ev=0x08783784 _ZdlPv=0x0807e414 */

#pragma interface

class CEventBase {
public:
    virtual ~CEventBase();

    int m_4[5];
};

class T {
public:
    ~T();

    int m_0;
};

class CMediaKeyReleased : public CEventBase {
public:
    virtual ~CMediaKeyReleased();

private:
    T m_24;
};

CMediaKeyReleased::~CMediaKeyReleased()
{
}
