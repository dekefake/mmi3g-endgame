/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBComponentD0Ev=0x08075850 _ZTV12CHBComponent=0x093d5230 _ZdlPv=0x0807e414 */
#pragma interface

class CHBComponent;

class CHBComponentRegistry {
public:
    void removeRunning(CHBComponent *component) __asm__("FUN_08076be0");
    void remove(CHBComponent *component) __asm__("FUN_08076ba0");
};

CHBComponentRegistry *componentRegistry() __asm__("FUN_08076a5c");

class CHBComponent {
public:
    virtual ~CHBComponent();

private:
    int m_id;
    int m_8;
    int m_isRunning;
};

CHBComponent::~CHBComponent()
{
    if (m_isRunning) {
        CHBComponentRegistry *registry = componentRegistry();
        if (registry)
            registry->removeRunning(this);
    }
    if (m_id) {
        CHBComponentRegistry *registry = componentRegistry();
        if (registry)
            registry->remove(this);
    }
}
