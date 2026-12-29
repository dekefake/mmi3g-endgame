/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class B08f26958 {
public:
    int vf10() const __asm__("FUN_08f26b8c");
    int vf14() const __asm__("FUN_08f2680a");
    int vf18() const __asm__("FUN_08f2681a");
    int get40() const __asm__("FUN_08f2682a");

private:
    int m_pad0[10];
    int m_40;
};

class C08f26958 {
public:
    int vfc() const __asm__("FUN_0822c4d4");
};

class CGrmSendOption {
public:
    void *addr4() __asm__("FUN_08e7ca9c");
    int get260() const __asm__("FUN_08e7caae");

private:
    int m_pad0;
    int m_4;
    int m_pad1[63];
    int m_260;
};

class CLwtEntryDetailBase {
public:
    int vfc() const __asm__("FUN_08f1e53c");
};

class CLwtGetDetails {
public:
    int vf14() const __asm__("FUN_08f0cb38");
    int vf18() const __asm__("FUN_08f0cb48");
    void vf1c() __asm__("FUN_08f0cb58");
};

class CLwtGetPoiDetails {
public:
    int vf14() const __asm__("FUN_08f0cbb4");
    int vf18() const __asm__("FUN_08f0cbc4");
    void vf1c() __asm__("FUN_08f0cbd4");
};

class CLwtJobBase {
public:
    int vf14() const __asm__("FUN_08f0d8cc");
    int vf18() const __asm__("FUN_08f0d8dc");
    int vf20() const __asm__("FUN_08f0da24");
};

class CLwtJobWaiter {
public:
    int vf8() const __asm__("FUN_08235f14");
};

class CLwtLanguageList {
public:
    int get4() const __asm__("FUN_09389cd0");

private:
    int m_pad0;
    int m_4;
};

class CLwtListRequest {
public:
    int vf14() const __asm__("FUN_08f1e6ca");
    int vf18() const __asm__("FUN_08f1e6da");
    void vf1c() __asm__("FUN_08f1e6ea");
};

class CLwtManager {
public:
    int vf14() const __asm__("FUN_08f0d5b0");
    int vf18() const __asm__("FUN_08f0d5c0");
    void vf1c() __asm__("FUN_08f0d5d0");
};

class CLwtNameListQuery {
public:
    int vf14() const __asm__("FUN_08f1e69c");
    int vf18() const __asm__("FUN_08f1e6ac");
    void vf1c() __asm__("FUN_08f1e6bc");
};

class CLwtPoiGeoSearcher {
public:
    int vf10() const __asm__("FUN_08f27ec4");
};

class CLwtPoiSearchManager {
public:
    int vf18() const __asm__("FUN_08f1cef8");
};

class CLwtPoiSearchResultBase {
public:
    int vfc() const __asm__("FUN_08f16f98");
};

class CLwtSimpleSurroundingSearch {
public:
    int vf14() const __asm__("FUN_08f28184");
};

class CLwtZIPCityList {
public:
    int vf14() const __asm__("FUN_08f0dd44");
    int vf18() const __asm__("FUN_08f0dd54");
};
int B08f26958::vf10() const
{
    return 0;
}

int B08f26958::vf14() const
{
    return 0;
}

int B08f26958::vf18() const
{
    return 1;
}

int B08f26958::get40() const
{
    return m_40;
}

int C08f26958::vfc() const
{
    return 0;
}

void *CGrmSendOption::addr4()
{
    return &m_4;
}

int CGrmSendOption::get260() const
{
    return m_260;
}

int CLwtEntryDetailBase::vfc() const
{
    return 0;
}

int CLwtGetDetails::vf14() const
{
    return 0;
}

int CLwtGetDetails::vf18() const
{
    return 0;
}

void CLwtGetDetails::vf1c()
{
}

int CLwtGetPoiDetails::vf14() const
{
    return 0;
}

int CLwtGetPoiDetails::vf18() const
{
    return 0;
}

void CLwtGetPoiDetails::vf1c()
{
}

int CLwtJobBase::vf14() const
{
    return 0;
}

int CLwtJobBase::vf18() const
{
    return 0;
}

int CLwtJobBase::vf20() const
{
    return 100;
}

int CLwtJobWaiter::vf8() const
{
    return 1;
}

int CLwtLanguageList::get4() const
{
    return m_4;
}

int CLwtListRequest::vf14() const
{
    return 0;
}

int CLwtListRequest::vf18() const
{
    return 0;
}

void CLwtListRequest::vf1c()
{
}

int CLwtManager::vf14() const
{
    return 0;
}

int CLwtManager::vf18() const
{
    return 0;
}

void CLwtManager::vf1c()
{
}

int CLwtNameListQuery::vf14() const
{
    return 0;
}

int CLwtNameListQuery::vf18() const
{
    return 0;
}

void CLwtNameListQuery::vf1c()
{
}

int CLwtPoiGeoSearcher::vf10() const
{
    return 1;
}

int CLwtPoiSearchManager::vf18() const
{
    return 0;
}

int CLwtPoiSearchResultBase::vfc() const
{
    return 0;
}

int CLwtSimpleSurroundingSearch::vf14() const
{
    return 1;
}

int CLwtZIPCityList::vf14() const
{
    return 0;
}

int CLwtZIPCityList::vf18() const
{
    return 0;
}
