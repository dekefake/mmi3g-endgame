/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPlaylistEntryD1Ev=0x087743ec _ZN9CHBStringD2Ev=0x08077774 _ZN14SIPodListEntryD1Ev=0x08787e5c */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CPlaylistEntry {
public:
    ~CPlaylistEntry();

    int m_0;
};

class SIPodListEntry : public CHBString {
public:
    ~SIPodListEntry();

private:
    CPlaylistEntry m_4;
};

SIPodListEntry::~SIPodListEntry()
{
}
