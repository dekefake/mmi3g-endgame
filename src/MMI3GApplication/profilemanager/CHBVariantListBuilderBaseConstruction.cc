/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBVariantListBuilderBase=0x0948a014 _ZN25CHBVariantListBuilderBaseD1Ev=0x08334218 _ZN25CHBVariantListBuilderBaseD0Ev=0x083341e8 _ZdlPv=0x0807e414 */

#pragma interface

class CHBVariantList {
public:
    void destroy() __asm__("FUN_0832878c");

    int m_0;
};

class CHBVariantListBuilderBase {
public:
    virtual ~CHBVariantListBuilderBase();

private:
    int m_4[2];
    CHBVariantList m_12;
};

CHBVariantListBuilderBase::~CHBVariantListBuilderBase()
{
    m_12.destroy();
}
