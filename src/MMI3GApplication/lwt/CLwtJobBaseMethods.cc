/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtJobBase {
public:
    void vf1c() __asm__("FUN_08f0d8ec");
};

class CLwtPoiSearch {
public:
    void stop() __asm__("FUN_08f2c5ec");

    int m_0;
};

class CLwtPoiSearchManager {
public:
    void stop() __asm__("FUN_08f1cf08");

    int m_0[9];
    CLwtPoiSearch m_36;
};

class CLwtPoiSearchResult {
public:
    int vf18() const __asm__("FUN_08f18c3e");

    int m_0[2];
    short m_8;
};

class CLwtZIPCityList {
public:
    void vf1c() __asm__("FUN_08f0dd64");
};

void CLwtJobBase::vf1c()
{
}

void CLwtZIPCityList::vf1c()
{
}

int CLwtPoiSearchResult::vf18() const
{
    return m_8;
}

void CLwtPoiSearchManager::stop()
{
    m_36.stop();
}
