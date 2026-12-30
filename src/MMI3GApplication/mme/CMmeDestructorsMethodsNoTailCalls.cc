/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN26CSPHMediaRecorderSAMsgDataD1Ev=0x090d4258 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CPlaylistEntry;
class CPlaylistEntryList;
class CSPHMediaRecorderSAMsgData;

class CPlaylistEntry {
public:
    int m_0[3];
    CHBString m_12;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CSPHMediaRecorderSAMsgData {
public:
    ~CSPHMediaRecorderSAMsgData();

    int m_0[11];
    CPlaylistEntryList m_44;
    int m_48[18];
    CPlaylistEntry m_120;
};

CSPHMediaRecorderSAMsgData::~CSPHMediaRecorderSAMsgData()
{
}
