/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBVariantTableBuilderBase=0x099300dc _ZN26CHBVariantTableBuilderBaseD2Ev=0x08f5af58 _ZN20CHBDmsPendingRequestC1EjiP23CHBDmsSqlClientListener=0x08f5b650 _ZTV12CDmsViewBase=0x0993045c _ZN10CFufObjectC2Ev=0x08084be0 _ZN12CDmsViewBaseC2Ev=0x08f5d574 */

#pragma interface

class CHBDmsSqlClientListener;

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CDmsViewBase : public CFufObject {
public:
    CDmsViewBase();
    virtual ~CDmsViewBase();
};

class CHBDmsPendingRequest {
public:
    CHBDmsPendingRequest(unsigned int value1, int value2, CHBDmsSqlClientListener *dmsSqlClientListener);

    unsigned m_0;
    int m_4;
    CHBDmsSqlClientListener *m_8;
};

class CHBVariantMap {
public:
    void destroy() __asm__("FUN_08327c14");

    int m_0;
};

class CHBVariantTableBuilderBase {
public:
    virtual ~CHBVariantTableBuilderBase();

    int m_4[2];
    CHBVariantMap m_12;
};

CHBVariantTableBuilderBase::~CHBVariantTableBuilderBase()
{
    m_12.destroy();
}

CHBDmsPendingRequest::CHBDmsPendingRequest(unsigned int value1, int value2, CHBDmsSqlClientListener *dmsSqlClientListener)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = dmsSqlClientListener;
}

CDmsViewBase::CDmsViewBase()
{
}
