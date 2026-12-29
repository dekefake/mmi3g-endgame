/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STelephonyDevicePhoneClientBaseImplData;

class CTelephonyDevicePhoneClientBaseImpl {
public:
    void vfac() __asm__("FUN_0898f8f0");
    void vfa8() __asm__("FUN_0898f90c");
    void vfb8() __asm__("FUN_0898f928");
    void vfb4() __asm__("FUN_0898f944");
    void vfc4() __asm__("FUN_0898f960");
    void vfc0() __asm__("FUN_0898f97c");
    void vfd4() __asm__("FUN_0898f998");
    void vfd0() __asm__("FUN_0898f9b4");
    void vfec() __asm__("FUN_0898f9d0");
    void vfe8() __asm__("FUN_0898f9ec");

private:
    int m_0[11];
    STelephonyDevicePhoneClientBaseImplData *m_44;
};

class CTelephonyDevicePhoneClientBaseImplData {
public:
    void vfac() __asm__("FUN_08983a30");
    void vfa8() __asm__("FUN_08983a54");

    int m_0;
};

class STelephonyDevicePhoneClientBaseImplData {
public:
    int m_0[151];
    CTelephonyDevicePhoneClientBaseImplData m_604;
};

void CTelephonyDevicePhoneClientBaseImpl::vfac()
{
    m_44->m_604.vfac();
}

void CTelephonyDevicePhoneClientBaseImpl::vfa8()
{
    m_44->m_604.vfa8();
}

void CTelephonyDevicePhoneClientBaseImpl::vfb8()
{
    m_44->m_604.vfac();
}

void CTelephonyDevicePhoneClientBaseImpl::vfb4()
{
    m_44->m_604.vfa8();
}

void CTelephonyDevicePhoneClientBaseImpl::vfc4()
{
    m_44->m_604.vfac();
}

void CTelephonyDevicePhoneClientBaseImpl::vfc0()
{
    m_44->m_604.vfa8();
}

void CTelephonyDevicePhoneClientBaseImpl::vfd4()
{
    m_44->m_604.vfac();
}

void CTelephonyDevicePhoneClientBaseImpl::vfd0()
{
    m_44->m_604.vfa8();
}

void CTelephonyDevicePhoneClientBaseImpl::vfec()
{
    m_44->m_604.vfac();
}

void CTelephonyDevicePhoneClientBaseImpl::vfe8()
{
    m_44->m_604.vfa8();
}
