/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBMOSTOverIPProxyDevice=0x0985a95c _ZN16CHBContextIdListD1Ev=0x08dd8d54 _ZN12CGMOSTDeviceD2Ev=0x0808f2b8 _ZN24CHBMOSTOverIPProxyDeviceD1Ev=0x08df2ff8 _ZN24CHBMOSTOverIPProxyDeviceD0Ev=0x08df2fb4 _ZdlPv=0x0807e414 */

#pragma interface

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();

    int m_4[45];
};

class CHBContextIdList {
public:
    ~CHBContextIdList();

    int m_0;
};

class CHBMOSTOverIPProxyDevice : public CGMOSTDevice {
public:
    virtual ~CHBMOSTOverIPProxyDevice();

private:
    int m_184;
    CHBContextIdList m_188;
};

CHBMOSTOverIPProxyDevice::~CHBMOSTOverIPProxyDevice()
{
    m_184 = 0;
}
