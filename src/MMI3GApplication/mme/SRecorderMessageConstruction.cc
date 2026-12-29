/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPlaylistEntryC2Ev=0x09077a40 _ZN16SRecorderMessageC1Ev=0x0918eec0 _ZN14CPlaylistEntryD2Ev=0x087743ec _ZN16SRecorderMessageD1Ev=0x0918ef10 */

class CPlaylistEntry {
public:
    CPlaylistEntry();
    ~CPlaylistEntry();

    int m_0[7];
};

class SRecorderMessage : public CPlaylistEntry {
public:
    SRecorderMessage();
    ~SRecorderMessage();

private:
    int m_28;
};

SRecorderMessage::SRecorderMessage()
{
    m_28 = 0;
}

SRecorderMessage::~SRecorderMessage()
{
}
