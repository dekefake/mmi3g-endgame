/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CDtccollectorObject=0x096854e0 _ZN12CHBVariant64D1Ev=0x08305d40 _ZN36CSPHDtcCollectorDmsSqlClientListenerD2Ev=0x0888c9a0 _ZN19CDtccollectorObjectD1Ev=0x0888aeac _ZN19CDtccollectorObjectD0Ev=0x0888aedc _ZdlPv=0x0807e414 */

#pragma interface

class CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CSPHDtcCollectorDmsSqlClientListener();

    int m_4[5];
};

class CHBVariant64 {
public:
    ~CHBVariant64();

    int m_0;
};

class CDtccollectorObject : public CSPHDtcCollectorDmsSqlClientListener {
public:
    virtual ~CDtccollectorObject();

private:
    CHBVariant64 m_24;
};

CDtccollectorObject::~CDtccollectorObject()
{
}
