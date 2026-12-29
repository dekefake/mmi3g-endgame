/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator;

class CHBServiceResponseEvent {
public:
    const CHBEventCreator &creator() const __asm__("FUN_0806ea34");
};

extern const CHBEventCreator eventCreatorObject __asm__("d_09a6b1bc");

const CHBEventCreator &CHBServiceResponseEvent::creator() const
{
    return eventCreatorObject;
}
