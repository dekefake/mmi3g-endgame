/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator;
class CHBInputStream;

class SMOSTControlData7 {
public:
    int m_0;
};

class CMostConfigManagerLocalObject {
public:
    const CHBEventCreator &creator() const __asm__("FUN_0806593c");
    void vf20() __asm__("FUN_08065978");
    CHBInputStream &doVf20() __asm__("FUN_08073ae8");

private:
    int m_0[10];
    SMOSTControlData7 m_40;
};

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData7 &value) __asm__("FUN_0808cf10");
extern const CHBEventCreator eventCreatorObject __asm__("d_09a6b804");

const CHBEventCreator &CMostConfigManagerLocalObject::creator() const
{
    return eventCreatorObject;
}

void CMostConfigManagerLocalObject::vf20()
{
    doVf20() >> m_40;
}
