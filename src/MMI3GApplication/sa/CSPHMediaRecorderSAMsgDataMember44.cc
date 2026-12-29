/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListC2ERKS_=0x08780498 _ZN34CSPHMediaRecorderSAMsgDataMember44C1ERK18CPlaylistEntryList=0x090d4f24 */


class CPlaylistEntryList {
public:
    CPlaylistEntryList(const CPlaylistEntryList &other);
};

class CSPHMediaRecorderSAMsgDataMember44 : public CPlaylistEntryList {
public:
    CSPHMediaRecorderSAMsgDataMember44(const CPlaylistEntryList &other);
};

CSPHMediaRecorderSAMsgDataMember44::CSPHMediaRecorderSAMsgDataMember44(const CPlaylistEntryList &other)
    : CPlaylistEntryList(other)
{
}
