/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem46C1Ev=0x08c6c5d4 _ZTV16CHBLogFuncConfig=0x09804b28 _ZN16CHBLogFuncConfigD1Ev=0x08c6d264 */

#pragma interface

class CHBLogFuncConfig {
public:
    virtual ~CHBLogFuncConfig();
};

class SMostItem46 {
public:
    SMostItem46();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem46::SMostItem46()
{
    m_0 = 0;
    m_4 = 0;
}

CHBLogFuncConfig::~CHBLogFuncConfig()
{
}
