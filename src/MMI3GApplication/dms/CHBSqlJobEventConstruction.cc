/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CHBSqlJobEvent=0x09488798 _ZN12CHBSqlResultC1Ei=0x08323508 _ZN14CHBSqlJobEventC1Eii=0x08320ea0 */
#include "CHBString.h"

#pragma interface

class CHBSqlResult {
public:
    CHBSqlResult(int value);

    int m_0;
};

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(int value1, int value2);
    virtual ~CHBSqlJobEvent();

private:
    int m_4;
    int m_8;
    CHBSqlResult m_12;
    CHBString m_16;
};

CHBSqlJobEvent::CHBSqlJobEvent(int value1, int value2)
    : m_4(value1), m_8(value2), m_12(0)
{
}
