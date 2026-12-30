/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMmeZoneNotifyEventC1ERK11CMmeDvd1007=0x083ffd0c _ZTV20CGMmeZoneNotifyEvent=0x09505634 memcpy=0x08049910 */
#pragma interface

class CMmeDvd1007;

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmeDvd1007 &object);
    virtual void vf00();

    int m_4;
    char m_8[48];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeDvd1007 &object)
    : m_4(1007)
{
    memcpy(m_8, &object, 48);
}
