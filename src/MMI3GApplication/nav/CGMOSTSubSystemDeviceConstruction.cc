/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMOSTSubSystemDevice=0x09858464 _ZN12CGMOSTDeviceD2Ev=0x0808f2b8 _ZN21CGMOSTSubSystemDeviceD0Ev=0x08de4a30 _ZdlPv=0x0807e414 _ZTV21CGMOSTSubSystemLogDev=0x098584cc _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN21CGMOSTSubSystemLogDevD0Ev=0x08de4af0 */

#pragma interface

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();

    int m_4[45];
};

class CGMOSTSubSystemDevice : public CGMOSTDevice {
public:
    virtual ~CGMOSTSubSystemDevice();

    int m_184;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CGMOSTSubSystemLogDev : public CHBLogDevBase {
public:
    virtual ~CGMOSTSubSystemLogDev();

    int m_92;
};

CGMOSTSubSystemDevice::~CGMOSTSubSystemDevice()
{
    m_184 = 0;
}

CGMOSTSubSystemLogDev::~CGMOSTSubSystemLogDev()
{
    m_92 = 0;
}
