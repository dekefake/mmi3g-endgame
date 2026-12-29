/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmeZoneNotifyEventC1ERK14CMmeFileChange=0x083ffc04 _ZTV20CGMmeZoneNotifyEvent=0x09505634 memcpy=0x08049910 */
#pragma interface

class CMmeFileChange;

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmeFileChange &mmeFileChange);
    virtual void vf00();

    int m_4;
    char m_8[44];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeFileChange &mmeFileChange)
    : m_4(2)
{
    memcpy(m_8, &mmeFileChange, 44);
}
