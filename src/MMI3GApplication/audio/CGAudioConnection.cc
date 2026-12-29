/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAudioManagerBase;

class CGAudioConnection {
public:
    void attach(CGAudioManagerBase *manager) __asm__("FUN_08389974");

private:
    int m_pad0[70];
    CGAudioManagerBase *m_280;
};

void CGAudioConnection::attach(CGAudioManagerBase *manager)
{
    m_280 = manager;
}
