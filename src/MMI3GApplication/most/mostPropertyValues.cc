/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK11CSyncDevice11isConnectedEv=0x0903bf34 _ZNK23CPhoneLockStateProperty5stateEv=0x0900e7a8 _ZNK24CGuidanceVersionProperty16supportedVersionEv=0x08e16e1c _ZNK8CGRPMJob11isPrincipalEv=0x09043b62 */
class CGuidanceVersionProperty {
public:
    unsigned short supportedVersion() const;

private:
    int m_0[88];
    unsigned short m_352;
};

unsigned short CGuidanceVersionProperty::supportedVersion() const
{
    return m_352;
}

class CPhoneLockStateProperty {
public:
    unsigned char state() const;

private:
    int m_0[68];
    unsigned char m_272;
};

unsigned char CPhoneLockStateProperty::state() const
{
    return m_272;
}

class CSyncDevice {
public:
    int isConnected() const;

private:
    int m_0[5];
    int m_20;
};

int CSyncDevice::isConnected() const
{
    return m_20 != 0;
}

class CGRPMJob {
public:
    int isPrincipal() const;

private:
    int m_0[10];
    int m_40;
};

int CGRPMJob::isPrincipal() const
{
    return m_40 != 0;
}
