/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmeZoneNotifyEventC1ERK15CMmeAudioStatus=0x083ffc74 _ZTV20CGMmeZoneNotifyEvent=0x09505634 memcpy=0x08049910 */
#pragma interface

class CMmeAudioStatus;

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmeAudioStatus &mmeAudioStatus);
    virtual void vf00();

    int m_4;
    char m_8[52];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeAudioStatus &mmeAudioStatus)
    : m_4(1004)
{
    memcpy(m_8, &mmeAudioStatus, 52);
}
