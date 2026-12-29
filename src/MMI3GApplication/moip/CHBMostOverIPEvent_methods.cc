/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN18CHBMostOverIPEventC1ERK12CMoipVersion=0x08df5898 _ZN18CHBMostOverIPEventC1ERK16CMoipSyncChannelRK16CHBMessageStream=0x08df591c memset=0x0804b7cc */
class CMoipVersion;
class CMoipSyncChannel;
class CHBMessageStream;

class CMoipMessage {
public:
    CMoipMessage();
    ~CMoipMessage();
    CMoipMessage &operator=(const CMoipMessage &other) __asm__("FUN_0808cde8");

    char m_data0[44];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CHBMostOverIPEvent {
public:
    CHBMostOverIPEvent(const CMoipVersion &moipVersion);
    CHBMostOverIPEvent(const CMoipSyncChannel &moipSyncChannel, const CHBMessageStream &hbMessageStream);

    char m_unused0[16];
    CMoipMessage m_16;
    CMostPayload m_60;
};

class SData {
public:
    int m_0;
    char m_4[12];
    CMoipMessage m_16;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void copyMemory(CHBMostOverIPEvent *, const CMoipVersion *) __asm__("FUN_08df584c");
void moipInitSyncEvent(CHBMostOverIPEvent *, const CMoipSyncChannel *) __asm__("FUN_08df58d4");
void writeEntry(CHBMostOverIPEvent *, const CHBMessageStream *) __asm__("FUN_08df5758");
CMoipMessage *update(SData *data, CMoipMessage *moipMessage) __asm__("FUN_08df5af4");

CHBMostOverIPEvent::CHBMostOverIPEvent(const CMoipVersion &moipVersion)
{
    copyMemory(this, &moipVersion);
}

CHBMostOverIPEvent::CHBMostOverIPEvent(const CMoipSyncChannel &moipSyncChannel, const CHBMessageStream &hbMessageStream)
{
    moipInitSyncEvent(this, &moipSyncChannel);
    writeEntry(this, &hbMessageStream);
}

CMoipMessage *update(SData *data, CMoipMessage *moipMessage)
{
    data->m_0 = 2;
    memset(data->m_4, 0, 12);
    return &(data->m_16 = *moipMessage);
}
