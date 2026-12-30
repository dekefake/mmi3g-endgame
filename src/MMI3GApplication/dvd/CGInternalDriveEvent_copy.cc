/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 _ZTV20CGInternalDriveEvent=0x094f79ec _ZN20CGInternalDriveEventC1ERKS_=0x083cfc40 */
#pragma interface

extern "C" void *memcpy(void *to, const void *from, unsigned size);

struct CDriveEventData {
    int m_0[67];
};

class CGInternalDriveEvent {
public:
    CGInternalDriveEvent(const CGInternalDriveEvent &event);
    virtual ~CGInternalDriveEvent();

private:
    CDriveEventData m_data;
    int m_type;
};

CGInternalDriveEvent::CGInternalDriveEvent(const CGInternalDriveEvent &event)
    : m_type(event.m_type)
{
    memcpy(&m_data, &event.m_data, sizeof(m_data));
}
