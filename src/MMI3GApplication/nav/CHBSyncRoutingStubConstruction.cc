/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBSyncRoutingStub=0x09858dbc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CHBSyncRoutingStubC2Ev=0x08de7130 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CHBSyncRoutingStub : public CHBStubBase {
public:
    CHBSyncRoutingStub();
    virtual ~CHBSyncRoutingStub();

private:
    int m_112;
    int m_116;
};

extern const char textHBSyncRouting[] __asm__("s_09858e04");

CHBSyncRoutingStub::CHBSyncRoutingStub()
    : CHBStubBase(textHBSyncRouting, 10)
{
    m_112 = 0;
    m_116 = 0;
}
