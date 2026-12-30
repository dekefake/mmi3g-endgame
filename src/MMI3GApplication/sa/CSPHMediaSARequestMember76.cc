/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListC2ERKS_=0x08780498 _ZN26CSPHMediaSARequestMember76C1ERK18CPlaylistEntryList=0x090d0f0c */


class CPlaylistEntryList {
public:
    CPlaylistEntryList(const CPlaylistEntryList &other);
};

class CSPHMediaSARequestMember76 : public CPlaylistEntryList {
public:
    CSPHMediaSARequestMember76(const CPlaylistEntryList &other);
};

CSPHMediaSARequestMember76::CSPHMediaSARequestMember76(const CPlaylistEntryList &other)
    : CPlaylistEntryList(other)
{
}
