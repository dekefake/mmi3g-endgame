/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPlaylistEntryC2Ev=0x09077a40 _ZN17SRecorderProgressC1Ev=0x0918ee20 _ZN14CPlaylistEntryD2Ev=0x087743ec _ZN17SRecorderProgressD1Ev=0x0918ee40 */

class CPlaylistEntry {
public:
    CPlaylistEntry();
    ~CPlaylistEntry();

    int m_0[7];
};

class SRecorderProgress : public CPlaylistEntry {
public:
    SRecorderProgress();
    ~SRecorderProgress();

private:
    int m_28;
};

SRecorderProgress::SRecorderProgress()
{
    m_28 = 0;
}

SRecorderProgress::~SRecorderProgress()
{
}
