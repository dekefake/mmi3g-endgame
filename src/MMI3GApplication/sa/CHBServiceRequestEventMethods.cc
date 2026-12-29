/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator;

class CHBServiceRequestEvent {
public:
    const CHBEventCreator &creator() const __asm__("FUN_0806fd44");
};

extern const CHBEventCreator eventCreatorObject __asm__("d_09a6b1cc");

const CHBEventCreator &CHBServiceRequestEvent::creator() const
{
    return eventCreatorObject;
}
