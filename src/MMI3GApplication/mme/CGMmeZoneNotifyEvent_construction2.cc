/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmeZoneNotifyEventC1ERK12CMmeTimeInfo=0x083ffc4c _ZTV20CGMmeZoneNotifyEvent=0x09505634 memcpy=0x08049910 */
#pragma interface

class CMmeTimeInfo;

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmeTimeInfo &mmeTimeInfo);
    virtual void vf00();

    int m_4;
    char m_8[24];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeTimeInfo &mmeTimeInfo)
    : m_4(1002)
{
    memcpy(m_8, &mmeTimeInfo, 24);
}
