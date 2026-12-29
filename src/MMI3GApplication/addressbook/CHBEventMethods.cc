/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventDispatcher;

class CHBEvent {
public:
    void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080766c0");
};

void CHBEvent::dispatch(CHBEventDispatcher *dispatcher)
{
}
