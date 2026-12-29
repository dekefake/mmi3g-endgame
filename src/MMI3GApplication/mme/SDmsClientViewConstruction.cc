/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN8SAIdListD1Ev=0x08788060 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN14SDmsClientViewD1Ev=0x087d1970 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class SAIdList {
public:
    ~SAIdList();

    int m_0;
};

class SDmsClientView {
public:
    ~SDmsClientView();

private:
    int m_0[6];
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    int m_64[6];
    CHBSqlStringList m_88;
    int m_92[3];
    SAIdList m_104;
    int m_108[4];
    CPlaylistEntryList m_124;
};

SDmsClientView::~SDmsClientView()
{
}
