/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmeZoneNotifyEventC1ERK15CMmeVideoStatus=0x083ffc9c _ZTV20CGMmeZoneNotifyEvent=0x09505634 memcpy=0x08049910 */
#pragma interface

class CMmeVideoStatus;

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmeVideoStatus &mmeVideoStatus);
    virtual void vf00();

    int m_4;
    char m_8[60];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeVideoStatus &mmeVideoStatus)
    : m_4(1005)
{
    memcpy(m_8, &mmeVideoStatus, 60);
}
