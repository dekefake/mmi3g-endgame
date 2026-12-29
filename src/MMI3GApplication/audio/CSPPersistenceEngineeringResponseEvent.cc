/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN38CSPPersistenceEngineeringResponseEventC1Ei=0x087071a0 */
class CMostPayload {
public:
    CMostPayload();
};

class CSPPersistenceEngineeringResponseEvent {
public:
    CSPPersistenceEngineeringResponseEvent(int value);

    int m_pad;
    CMostPayload m_mostPayload;
};

int handle(int, CSPPersistenceEngineeringResponseEvent *) __asm__("FUN_0870716c");

CSPPersistenceEngineeringResponseEvent::CSPPersistenceEngineeringResponseEvent(int value)
{
    handle(value, this);
}
