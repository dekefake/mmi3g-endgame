/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBParaNumberD0Ev=0x0809cff4 _ZTV13CHBParaNumber=0x093d87c0 _ZN12CHBParameterD2Ev=0x0809e1b8 _ZdlPv=0x0807e414 */
#pragma interface

class CHBNumberFormat {
public:
    virtual ~CHBNumberFormat();
};

class CHBParameter {
public:
    virtual ~CHBParameter();

private:
    int m_4[2];
};

class CHBParaNumber : public CHBParameter {
public:
    virtual ~CHBParaNumber();

    int isOwner() const __asm__("FUN_0809e344");

private:
    CHBNumberFormat *m_format;
};

CHBParaNumber::~CHBParaNumber()
{
    if (isOwner())
        delete m_format;
}
