/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHMediaRequest2C1ER15CHBOutputStream=0x09188414 _ZN18CPlaylistEntryListC1Ev=0x08774414 */
#include "CHBString.h"

class CHBOutputStream;

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    char m_data[4];
};

class CSPHMediaRequest {
public:
    char m_data0[60];
};

class CSPHMediaRequest2 {
public:
    CSPHMediaRequest2(CHBOutputStream &stream);

    CSPHMediaRequest m_0;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRequest &value) __asm__("FUN_0918828c");

CSPHMediaRequest2::CSPHMediaRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}
