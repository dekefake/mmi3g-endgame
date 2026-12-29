/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBrowserData {
public:
    SBrowserData *self() __asm__("FUN_08397bfc");
};

class SBrowserData_2 {
public:
    int get4() const __asm__("FUN_0839b3d4");

private:
    int m_pad0;
    int m_4;
};

class SBrowserData_3 {
public:
    int get4() const __asm__("FUN_0839c0a0");

private:
    int m_pad0;
    int m_4;
};

class SBrowserData_4 {
public:
    int get4() const __asm__("FUN_0839d724");

private:
    int m_pad0;
    int m_4;
};

class SBrowserData_5 {
public:
    int get4() const __asm__("FUN_0839db6c");

private:
    int m_pad0;
    int m_4;
};

class CBrowserFocusData {
public:
    void noop() __asm__("FUN_083a3922");
};

class CBrowserReloadData {
public:
    void noop() __asm__("FUN_083a3b9a");
};

class CBrowserScrollData {
public:
    void noop() __asm__("FUN_083a3c6a");
};

class CBrowserStopData {
public:
    void noop() __asm__("FUN_083a3d2a");
};

class CBrowserUpdateData {
public:
    void noop() __asm__("FUN_083a3dea");
};

class CBrowserBackData {
public:
    void noop() __asm__("FUN_083a3eaa");
};

class CBrowserSecureData {
public:
    void noop() __asm__("FUN_083a3f6a");
};

class CBrowserForwardData {
public:
    void noop() __asm__("FUN_083a402a");
};

class CBrowserLoadData {
public:
    void noop() __asm__("FUN_083a40ea");
};

class CHBBrowserStoppedData {
public:
    void noop() __asm__("FUN_083a4194");
    void noop_2() __asm__("FUN_083a41a2");
};

class CBrowserPreferencesData {
public:
    void noop() __asm__("FUN_083a425e");
    int get0() const __asm__("FUN_083a426c");

private:
    int m_0;
};

class CBrowserSearchData {
public:
    void set0(int value) __asm__("FUN_083a4318");

private:
    int m_0;
};

class CBrowserCertificateData {
public:
    void set0(int value) __asm__("FUN_083a43d4");

private:
    int m_0;
};

class CBrowserFocusableData {
public:
    void noop() __asm__("FUN_083a4582");
};

class CBrowserSecurityData {
public:
    void noop() __asm__("FUN_083a4642");
};

class CBrowserPanelData {
public:
    void noop() __asm__("FUN_083a46fe");
    int get0() const __asm__("FUN_083a470c");

private:
    int m_0;
};

class CBrowserReadyEvent {
public:
    void noop() __asm__("FUN_083a47b8");
    void noop_2() __asm__("FUN_083a47c6");
};

class CBrowserReadEvent {
public:
    void noop() __asm__("FUN_083a4870");
    void noop_2() __asm__("FUN_083a487e");
};

class CBrowserConnectEvent {
public:
    void noop() __asm__("FUN_083a493a");
};

class CBrowserModifyCookieData {
public:
    void noop() __asm__("FUN_083a4ac6");
};

class CBrowserInitData {
public:
    void noop() __asm__("FUN_083a506e");
    int get0() const __asm__("FUN_083a507c");

private:
    int m_0;
};

class CBrowserErrorData {
public:
    void noop() __asm__("FUN_083a5510");
    int get0() const __asm__("FUN_083a551e");
    int get4() const __asm__("FUN_083a552e");

private:
    int m_0;
    int m_4;
};

class CBrowserConfigureEfiData {
public:
    void noop() __asm__("FUN_083a56be");
    int get0() const __asm__("FUN_083a56cc");

private:
    int m_0;
};

class CBrowserDeleteCookieData {
public:
    void noop() __asm__("FUN_083a593e");
};

class CBrowserCacheDeletedData {
public:
    void noop() __asm__("FUN_083a59e8");
    void noop_2() __asm__("FUN_083a59f6");
};

class CBrowserWindowClosedData {
public:
    void noop() __asm__("FUN_083a5ab2");
};

class CBrowserHistoryClearedData {
public:
    void noop() __asm__("FUN_083a5b5c");
    void noop_2() __asm__("FUN_083a5b6a");
};

class CBrowserAddCookieData {
public:
    void set0(int value) __asm__("FUN_083a5eb8");

private:
    int m_0;
};

class CBrowserAddCertificateData {
public:
    void set0(int value) __asm__("FUN_083a5f74");

private:
    int m_0;
};

class SBrowserData_6 {
public:
    void noop() __asm__("FUN_083a868e");
    int get0() const __asm__("FUN_083a86dc");
    int get0_2() const __asm__("FUN_083a870c");
    int get4() const __asm__("FUN_083a8804");

private:
    int m_0;
    int m_4;
};

class SBrowserData_7 {
public:
    SBrowserData_7 *self() __asm__("FUN_083aa7a4");
};

class CBrowserFront {
public:
    void noop() __asm__("FUN_083abf5c");
};

class CBrowserDrawHandler {
public:
    CBrowserDrawHandler *self() __asm__("FUN_083bb9c0");
};

class SBrowserData_8 {
public:
    void noop() __asm__("FUN_083c43f8");
    int value() const __asm__("FUN_083c4406");
    void noop_2() __asm__("FUN_083c4416");
    void noop_3() __asm__("FUN_083c4424");
    void noop_4() __asm__("FUN_083c4432");
};

class SBrowserStringOwn1 {
public:
    SBrowserStringOwn1 *self() __asm__("FUN_083c724c");
};

class SBrowserData_9 {
public:
    int get16() const __asm__("FUN_083c7438");

private:
    int m_pad0[4];
    int m_16;
};

class SBrowserData_10 {
public:
    int get8() const __asm__("FUN_0881f348");

private:
    int m_pad0[2];
    int m_8;
};

class SBrowserData_11 {
public:
    int get120() const __asm__("FUN_08820f6c");

private:
    int m_pad0[30];
    int m_120;
};

class CSGBrowserListenerNotificationAttributes {
public:
    void reset0() __asm__("FUN_08f64ea2");

private:
    int m_0;
};

class Browser7G {
public:
    void noop() __asm__("FUN_08f668f4");
};

class CBrowserError {
public:
    void noop() __asm__("FUN_08f66bcc");
};

class CSGBrowserNotificationAttributes {
public:
    void reset0() __asm__("FUN_08f6add6");

private:
    int m_0;
};

class SBrowserData_12 {
public:
    void noop() __asm__("FUN_08f8dca8");
    int value() const __asm__("FUN_08f8dcb6");
    void noop_2() __asm__("FUN_08f8dcc6");
    int value_2() const __asm__("FUN_08f8dcd4");
    void noop_3() __asm__("FUN_08f8dd74");
    void noop_4() __asm__("FUN_08f8dd82");
};

class SBrowserData_13 {
public:
    SBrowserData_13 *self() __asm__("FUN_08f90000");
};
SBrowserData *SBrowserData::self()
{
    return this;
}

int SBrowserData_2::get4() const
{
    return m_4;
}

int SBrowserData_3::get4() const
{
    return m_4;
}

int SBrowserData_4::get4() const
{
    return m_4;
}

int SBrowserData_5::get4() const
{
    return m_4;
}

void CBrowserFocusData::noop()
{
}

void CBrowserReloadData::noop()
{
}

void CBrowserScrollData::noop()
{
}

void CBrowserStopData::noop()
{
}

void CBrowserUpdateData::noop()
{
}

void CBrowserBackData::noop()
{
}

void CBrowserSecureData::noop()
{
}

void CBrowserForwardData::noop()
{
}

void CBrowserLoadData::noop()
{
}

void CHBBrowserStoppedData::noop()
{
}

void CHBBrowserStoppedData::noop_2()
{
}

void CBrowserPreferencesData::noop()
{
}

int CBrowserPreferencesData::get0() const
{
    return m_0;
}

void CBrowserSearchData::set0(int value)
{
    m_0 = value;
}

void CBrowserCertificateData::set0(int value)
{
    m_0 = value;
}

void CBrowserFocusableData::noop()
{
}

void CBrowserSecurityData::noop()
{
}

void CBrowserPanelData::noop()
{
}

int CBrowserPanelData::get0() const
{
    return m_0;
}

void CBrowserReadyEvent::noop()
{
}

void CBrowserReadyEvent::noop_2()
{
}

void CBrowserReadEvent::noop()
{
}

void CBrowserReadEvent::noop_2()
{
}

void CBrowserConnectEvent::noop()
{
}

void CBrowserModifyCookieData::noop()
{
}

void CBrowserInitData::noop()
{
}

int CBrowserInitData::get0() const
{
    return m_0;
}

void CBrowserErrorData::noop()
{
}

int CBrowserErrorData::get0() const
{
    return m_0;
}

int CBrowserErrorData::get4() const
{
    return m_4;
}

void CBrowserConfigureEfiData::noop()
{
}

int CBrowserConfigureEfiData::get0() const
{
    return m_0;
}

void CBrowserDeleteCookieData::noop()
{
}

void CBrowserCacheDeletedData::noop()
{
}

void CBrowserCacheDeletedData::noop_2()
{
}

void CBrowserWindowClosedData::noop()
{
}

void CBrowserHistoryClearedData::noop()
{
}

void CBrowserHistoryClearedData::noop_2()
{
}

void CBrowserAddCookieData::set0(int value)
{
    m_0 = value;
}

void CBrowserAddCertificateData::set0(int value)
{
    m_0 = value;
}

void SBrowserData_6::noop()
{
}

int SBrowserData_6::get0() const
{
    return m_0;
}

int SBrowserData_6::get0_2() const
{
    return m_0;
}

int SBrowserData_6::get4() const
{
    return m_4;
}

SBrowserData_7 *SBrowserData_7::self()
{
    return this;
}

void CBrowserFront::noop()
{
}

CBrowserDrawHandler *CBrowserDrawHandler::self()
{
    return this;
}

void SBrowserData_8::noop()
{
}

int SBrowserData_8::value() const
{
    return 0;
}

void SBrowserData_8::noop_2()
{
}

void SBrowserData_8::noop_3()
{
}

void SBrowserData_8::noop_4()
{
}

SBrowserStringOwn1 *SBrowserStringOwn1::self()
{
    return this;
}

int SBrowserData_9::get16() const
{
    return m_16;
}

int SBrowserData_10::get8() const
{
    return m_8;
}

int SBrowserData_11::get120() const
{
    return m_120;
}

void CSGBrowserListenerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void Browser7G::noop()
{
}

void CBrowserError::noop()
{
}

void CSGBrowserNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SBrowserData_12::noop()
{
}

int SBrowserData_12::value() const
{
    return 1;
}

void SBrowserData_12::noop_2()
{
}

int SBrowserData_12::value_2() const
{
    return 0;
}

void SBrowserData_12::noop_3()
{
}

void SBrowserData_12::noop_4()
{
}

SBrowserData_13 *SBrowserData_13::self()
{
    return this;
}
