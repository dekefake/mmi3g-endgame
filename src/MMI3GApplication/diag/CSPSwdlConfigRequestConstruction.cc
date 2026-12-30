/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN4BObjD1Ev=0x0858ad58 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN20CSPSwdlConfigRequestD1Ev=0x08609570 */

#include "CHBString.h"

class BObj {
public:
    ~BObj();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSPSwdlConfigRequest : public CHBString {
public:
    ~CSPSwdlConfigRequest();

private:
    int m_4[3];
    CHBSqlStringList m_16;
    int m_20[3];
    BObj m_32;
};

CSPSwdlConfigRequest::~CSPSwdlConfigRequest()
{
}
