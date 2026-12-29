/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CReMoveHelper=0x095004f8 _ZN17CReMoveHelperDataC1Ev=0x083ec8cc _ZN13CReMoveHelperC1Ev=0x083ec8ec */
#include "CHBString.h"

#pragma interface

class CReMoveHelperData {
public:
    CReMoveHelperData();

    int m_0;
};

class CReMoveHelper {
public:
    CReMoveHelper();
    virtual ~CReMoveHelper();

private:
    CHBString m_4;
    CReMoveHelperData m_8;
};

CReMoveHelper::CReMoveHelper()
{
}
