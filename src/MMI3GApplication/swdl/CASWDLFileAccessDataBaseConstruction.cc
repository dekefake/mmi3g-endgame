/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN13CSwdlIniTokenC1Ev=0x086ede50 _ZTV24CASWDLFileAccessDataBase=0x095cfb40 _ZN24CASWDLFileAccessDataBaseD2Ev=0x086ee4a4 */

#pragma interface

class CASWDLFileAccessDataBase {
public:
    virtual ~CASWDLFileAccessDataBase();
};

class CASWDLString {
public:
    CASWDLString();

    int m_0;
};

class CSwdlIniToken : public CASWDLString {
public:
    CSwdlIniToken();
};

CSwdlIniToken::CSwdlIniToken()
{
}

CASWDLFileAccessDataBase::~CASWDLFileAccessDataBase()
{
}
