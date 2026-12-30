/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmeZoneNotifyEventC1ERK20CMmeOutputAttrChange=0x083ffcc4 _ZTV20CGMmeZoneNotifyEvent=0x09505634 memcpy=0x08049910 */
#pragma interface

class CMmeOutputAttrChange;

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmeOutputAttrChange &mmeOutputAttrChange);
    virtual void vf00();

    int m_4;
    char m_8[28];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeOutputAttrChange &mmeOutputAttrChange)
    : m_4(8)
{
    memcpy(m_8, &mmeOutputAttrChange, 28);
}
