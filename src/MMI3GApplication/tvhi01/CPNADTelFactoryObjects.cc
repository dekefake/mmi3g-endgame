/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CPNADTelFactory=0x0950e914 _ZN22CBTTelephonyConfigBaseC2Ev=0x0840a600 _ZN15CPNADTelFactoryC1Ev=0x084230b4 */

#pragma interface

class CBTTelephonyConfigBase {
public:
    CBTTelephonyConfigBase();
    virtual ~CBTTelephonyConfigBase();
};

class CPNADTelFactory : public CBTTelephonyConfigBase {
public:
    CPNADTelFactory();
    virtual ~CPNADTelFactory();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CPNADTelFactory::CPNADTelFactory()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}
