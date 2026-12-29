/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CDisplayConfigurationC1Ev=0x085e71cc _ZN8SContextC1Ev=0x088cf6d8 */

class CDisplayConfiguration {
public:
    CDisplayConfiguration();

    int m_0;
};

class SContext {
public:
    SContext();

private:
    int m_0;
    CDisplayConfiguration m_4;
};

SContext::SContext()
{
}
