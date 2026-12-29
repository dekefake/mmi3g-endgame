/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class B0804efb8 {
public:
    void vf5c() __asm__("FUN_080d2f7c");
};

class B0804f0bc {
public:
    void vf2c() __asm__("FUN_080d43ba");
    int vf3c() const __asm__("FUN_080d43c8");
    void vf4c() __asm__("FUN_080d440c");
    void vf54() __asm__("FUN_080d442c");
    int vf5c() const __asm__("FUN_080d444c");
    void vf60() __asm__("FUN_080d446c");
    void vf64() __asm__("FUN_080d448c");
    void vf68() __asm__("FUN_080d44ac");
    void vf6c() __asm__("FUN_080d44cc");
    void vf70() __asm__("FUN_080d44ec");
    void vf74() __asm__("FUN_080d450c");
    void vf78() __asm__("FUN_080d452c");
    void vf7c() __asm__("FUN_080d454c");
    void vf80() __asm__("FUN_080d456c");
    void vf84() __asm__("FUN_080d458c");
    void vf88() __asm__("FUN_080d459c");
    void set52(int value) __asm__("FUN_080f92a0");

private:
    int m_pad0[13];
    int m_52;
};

class CGTmcCentralBuilderBase {
public:
    void vf8() __asm__("FUN_080deb98");
    void vf10() __asm__("FUN_080deba6");
    void vf14() __asm__("FUN_080debb4");
    void vf18() __asm__("FUN_080debc2");
    int vf1c() const __asm__("FUN_080debd0");
};

class CGTmcCmdCtrl {
public:
    void vf48() __asm__("FUN_080e2024");
    void vf4c() __asm__("FUN_080e2032");
};

class CGTmcData {
public:
    int vf64() const __asm__("FUN_09349594");
    void vf68() __asm__("FUN_093495b0");
    void vf6c() __asm__("FUN_093495cc");
    void vf70() __asm__("FUN_093495e8");
    void vf74() __asm__("FUN_09349604");
    void vf78() __asm__("FUN_09349620");
    void vf7c() __asm__("FUN_0934963c");
    void vf80() __asm__("FUN_09349658");
    void vf84() __asm__("FUN_09349674");
    void vf88() __asm__("FUN_09349690");
    void vf8c() __asm__("FUN_093496ac");
    void vf90() __asm__("FUN_093496bc");
};

class CGTmcFilter {
public:
    int get24() const __asm__("FUN_080f9ec4");

private:
    int m_pad0[6];
    int m_24;
};

class CGTmcShmDevCtrlDataClient {
public:
    int get4() const __asm__("FUN_080f9888");
    void vf44() __asm__("FUN_080e3024");

private:
    int m_pad0;
    int m_4;
};

class CSGTmcWndCmdStub {
public:
    void vf50() __asm__("FUN_080d2f04");
    void vf54() __asm__("FUN_080d2f12");
};

class CTmcAreaKey {
public:
    int vf10() const __asm__("FUN_080fa7d4");
    int vf14() const __asm__("FUN_080fa7e4");
    int vf18() const __asm__("FUN_080fac80");
    int get16() const __asm__("FUN_080fa7f4");
    int get8() const __asm__("FUN_080fac90");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
};

class CTmcBuilderListener {
public:
    void vf28() __asm__("FUN_080d43ac");
};

class CTmcKeyedStorage {
public:
    int get24() const __asm__("FUN_080d8f86");
    int get24_2() const __asm__("FUN_080d8f96");
    int vf1c() const __asm__("FUN_080d8e2c");
    int vf1c_2() const __asm__("FUN_080d8ec6");
    int vf1c_3() const __asm__("FUN_080d8f26");
    int get16() const __asm__("FUN_080d8ea4");
    int get16_2() const __asm__("FUN_080d8f04");
    int get16_3() const __asm__("FUN_080d8f64");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1;
    int m_24;
};

class CTmcRadiusKey {
public:
    int get24() const __asm__("FUN_080fa988");
    int get20() const __asm__("FUN_080fa978");
    int get20_2() const __asm__("FUN_080fa968");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
};

class CTmcRdsDriver {
public:
    int vf4() const __asm__("FUN_0826ac9c");
};

class CTmcRouteKey {
public:
    int get20() const __asm__("FUN_080fa804");
    int get20_2() const __asm__("FUN_080fa814");

private:
    int m_pad0[5];
    int m_20;
};

class CTmcSiriusDriver {
public:
    int vf4() const __asm__("FUN_082692dc");
};

class CTmcStorage {
public:
    int get24() const __asm__("FUN_08559b10");
    int vf1c() const __asm__("FUN_08559a5c");
    int get16() const __asm__("FUN_08559aee");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1;
    int m_24;
};

class CTmcStorageBase {
public:
    int get8() const __asm__("FUN_080d4620");
    void set8(int value) __asm__("FUN_080d4630");
    void vf5c() __asm__("FUN_080d4640");
    void vf60() __asm__("FUN_080d464e");

private:
    int m_pad0[2];
    int m_8;
};

class CTmcStorageIdObject {
public:
    int vfc() const __asm__("FUN_080f8e00");
    int vf10() const __asm__("FUN_080f8e10");
};
void B0804efb8::vf5c()
{
}

void B0804f0bc::vf2c()
{
}

int B0804f0bc::vf3c() const
{
    return 0;
}

void B0804f0bc::vf4c()
{
}

void B0804f0bc::vf54()
{
}

int B0804f0bc::vf5c() const
{
    return 0;
}

void B0804f0bc::vf60()
{
}

void B0804f0bc::vf64()
{
}

void B0804f0bc::vf68()
{
}

void B0804f0bc::vf6c()
{
}

void B0804f0bc::vf70()
{
}

void B0804f0bc::vf74()
{
}

void B0804f0bc::vf78()
{
}

void B0804f0bc::vf7c()
{
}

void B0804f0bc::vf80()
{
}

void B0804f0bc::vf84()
{
}

void B0804f0bc::vf88()
{
}

void B0804f0bc::set52(int value)
{
    m_52 = value;
}

void CGTmcCentralBuilderBase::vf8()
{
}

void CGTmcCentralBuilderBase::vf10()
{
}

void CGTmcCentralBuilderBase::vf14()
{
}

void CGTmcCentralBuilderBase::vf18()
{
}

int CGTmcCentralBuilderBase::vf1c() const
{
    return 0;
}

void CGTmcCmdCtrl::vf48()
{
}

void CGTmcCmdCtrl::vf4c()
{
}

int CGTmcData::vf64() const
{
    return 0;
}

void CGTmcData::vf68()
{
}

void CGTmcData::vf6c()
{
}

void CGTmcData::vf70()
{
}

void CGTmcData::vf74()
{
}

void CGTmcData::vf78()
{
}

void CGTmcData::vf7c()
{
}

void CGTmcData::vf80()
{
}

void CGTmcData::vf84()
{
}

void CGTmcData::vf88()
{
}

void CGTmcData::vf8c()
{
}

void CGTmcData::vf90()
{
}

int CGTmcFilter::get24() const
{
    return m_24;
}

int CGTmcShmDevCtrlDataClient::get4() const
{
    return m_4;
}

void CGTmcShmDevCtrlDataClient::vf44()
{
}

void CSGTmcWndCmdStub::vf50()
{
}

void CSGTmcWndCmdStub::vf54()
{
}

int CTmcAreaKey::vf10() const
{
    return 0;
}

int CTmcAreaKey::vf14() const
{
    return 0;
}

int CTmcAreaKey::vf18() const
{
    return 0;
}

int CTmcAreaKey::get16() const
{
    return m_16;
}

int CTmcAreaKey::get8() const
{
    return m_8;
}

void CTmcBuilderListener::vf28()
{
}

int CTmcKeyedStorage::get24() const
{
    return m_24;
}

int CTmcKeyedStorage::get24_2() const
{
    return m_24;
}

int CTmcKeyedStorage::vf1c() const
{
    return 0;
}

int CTmcKeyedStorage::vf1c_2() const
{
    return 0;
}

int CTmcKeyedStorage::vf1c_3() const
{
    return 0;
}

int CTmcKeyedStorage::get16() const
{
    return m_16;
}

int CTmcKeyedStorage::get16_2() const
{
    return m_16;
}

int CTmcKeyedStorage::get16_3() const
{
    return m_16;
}

int CTmcRadiusKey::get24() const
{
    return m_24;
}

int CTmcRadiusKey::get20() const
{
    return m_20;
}

int CTmcRadiusKey::get20_2() const
{
    return m_20;
}

int CTmcRdsDriver::vf4() const
{
    return 2;
}

int CTmcRouteKey::get20() const
{
    return m_20;
}

int CTmcRouteKey::get20_2() const
{
    return m_20;
}

int CTmcSiriusDriver::vf4() const
{
    return 64;
}

int CTmcStorage::get24() const
{
    return m_24;
}

int CTmcStorage::vf1c() const
{
    return 0;
}

int CTmcStorage::get16() const
{
    return m_16;
}

int CTmcStorageBase::get8() const
{
    return m_8;
}

void CTmcStorageBase::set8(int value)
{
    m_8 = value;
}

void CTmcStorageBase::vf5c()
{
}

void CTmcStorageBase::vf60()
{
}

int CTmcStorageIdObject::vfc() const
{
    return 1;
}

int CTmcStorageIdObject::vf10() const
{
    return 0;
}
