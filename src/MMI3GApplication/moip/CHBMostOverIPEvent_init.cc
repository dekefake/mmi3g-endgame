/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBMessageStreamC1Ev=0x0808cd14 _ZN16CHBMessageStreamD1Ev=0x0808cdc0 _ZN16CHBMessageStreamaSERKS_=0x0808cde8 */

class CHBMessageStream {
public:
    CHBMessageStream();
    ~CHBMessageStream();
    CHBMessageStream &operator=(const CHBMessageStream &other);

private:
    int m_data[11];
};

struct CMoipSyncChannel {
    int m_first;
    int m_second;
};

struct CHBMostOverIPEventSync {
    int m_type;
    CMoipSyncChannel m_channel;
    int m_12;
    CHBMessageStream m_stream;
};

void moipInitSyncEvent(CHBMostOverIPEventSync *event, const CMoipSyncChannel *channel) __asm__("FUN_08df58d4");
void moipInitSyncEvent(CHBMostOverIPEventSync *event, const CMoipSyncChannel *channel)
{
    event->m_type = 5;
    event->m_channel = *channel;
    event->m_stream = CHBMessageStream();
}
