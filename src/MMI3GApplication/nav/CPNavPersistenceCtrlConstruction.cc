/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CPNavPersistenceCtrl=0x0948a08c _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPNavPersistenceCtrlD1Ev=0x083347cc */
#include "CHBString.h"

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CPNavPersistenceCtrl {
public:
    virtual ~CPNavPersistenceCtrl();

private:
    CHBString m_4;
    int m_8;
    CHBRecordColumn m_12;
    int m_16[3];
    CHBRecordColumn m_28;
};

CPNavPersistenceCtrl::~CPNavPersistenceCtrl()
{
}
