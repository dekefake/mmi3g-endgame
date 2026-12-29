/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CRGRPEBaseD2Ev=0x082c1af4 _ZN6CRGRPED0Ev=0x082bbdcc _ZTV6CRGRPE=0x094669ec _ZdlPv=0x0807e414 */
#pragma interface

class CRGRPEBase {
public:
    virtual ~CRGRPEBase();

    int m_4[250];
};

class CRGRPE : public CRGRPEBase {
public:
    virtual ~CRGRPE();

private:
    int m_1004;
};

CRGRPE::~CRGRPE()
{
    m_1004 = 0;
}
