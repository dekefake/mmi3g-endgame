/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class C08f26958 {
public:
    int get4() const __asm__("FUN_0822c4e4");
    int get20() const __asm__("FUN_0822c4f4");

private:
    int m_pad0;
    int m_4;
    int m_pad1[3];
    int m_20;
};

class CLwtObject {
public:
    void noop() __asm__("FUN_08f064e8");
};

class CLwtInterface {
public:
    void noop() __asm__("FUN_08f064f6");
    void reset4() __asm__("FUN_08f06574");

private:
    int m_pad0;
    int m_4;
};

class CLwtInterface_2 {
public:
    void noop() __asm__("FUN_08f06504");
    void reset4() __asm__("FUN_08f065d4");

private:
    int m_pad0;
    int m_4;
};

class CLwtInterface_3 {
public:
    void noop() __asm__("FUN_08f06512");
};

class CLwtCacheEntry {
public:
    void *addr8() __asm__("FUN_08f06904");

private:
    int m_pad0[2];
    int m_8;
};

class CLwtLocationInputCache {
public:
    void set4(int value) __asm__("FUN_08f06a70");

private:
    int m_pad0;
    int m_4;
};

class SLwtData {
public:
    int get0() const __asm__("FUN_08f070e0");
    int get4() const __asm__("FUN_08f070f0");
    int get12() const __asm__("FUN_08f07100");
    int get24() const __asm__("FUN_08f0723c");

private:
    int m_0;
    int m_4;
    int m_pad0;
    int m_12;
    int m_pad1[2];
    int m_24;
};

class SLwtPoiResultMessage {
public:
    int get36() const __asm__("FUN_08f07168");
    int get9344() const __asm__("FUN_08f07196");

private:
    int m_pad0[9];
    int m_36;
    int m_pad1[2326];
    int m_9344;
};

class CRecoveryProxy {
public:
    CRecoveryProxy *self() __asm__("FUN_08f07214");
};

class SLwtData_3 {
public:
    int get0() const __asm__("FUN_08f1081c");

private:
    int m_0;
};

class SLwtData_4 {
public:
    void reset0() __asm__("FUN_08f10d7a");

private:
    int m_0;
};

class CLwtPoiSearchResultBaseBase {
public:
    int get4() const __asm__("FUN_08f16f24");

private:
    int m_pad0;
    int m_4;
};

class CLwtLanguageListBase {
public:
    int get0() const __asm__("FUN_08f16fec");
    int get4() const __asm__("FUN_08f16ffc");

private:
    int m_0;
    int m_4;
};

class CLwtSDSGetListInfo {
public:
    int get4() const __asm__("FUN_08f18c50");
    void *addr12() __asm__("FUN_08f18c60");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
};

class SLwtData_6 {
public:
    SLwtData_6 *self() __asm__("FUN_08f1aa40");
};

class SLwtAttribute {
public:
    int get4456() const __asm__("FUN_08f1aa70");
    int get4452() const __asm__("FUN_08f1aa84");
    int get20() const __asm__("FUN_08f1aac0");

private:
    int m_pad0[5];
    int m_20;
    int m_pad1[1107];
    int m_4452;
    int m_4456;
};

class CLwtListEntry {
public:
    int get636() const __asm__("FUN_08f1aae4");

private:
    int m_pad0[159];
    int m_636;
};

class CLwtPoiCategorieWriter {
public:
    int get12() const __asm__("FUN_08f1ad50");
    int get16() const __asm__("FUN_08f1ad60");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

class CLwtPoiCategorieIterator {
public:
    void noop() __asm__("FUN_08f1b364");
};

class CValueObject2 {
public:
    int get32() const __asm__("FUN_08f1c328");

private:
    int m_pad0[8];
    int m_32;
};

class CValueObject3 {
public:
    void set32(int value) __asm__("FUN_08f1c5d0");

private:
    int m_pad0[8];
    int m_32;
};

class CLwtPoiSearchManager {
public:
    void set892(int value) __asm__("FUN_08f1c6f8");

private:
    int m_pad0[223];
    int m_892;
};

class CLwtEntryDetailBase {
public:
    int get4() const __asm__("FUN_08f1e54c");

private:
    int m_pad0;
    int m_4;
};

class SLwtData_8 {
public:
    int value() const __asm__("FUN_08f1e68c");

private:
    int m_pad0[1120];
    int m_4480;
    int m_4484;
};

class CLwtNameListQuery {
public:
    int get8() const __asm__("FUN_08f1e720");
    int get16() const __asm__("FUN_08f1e730");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
};

class ILwtSDSDataCollector {
public:
    ILwtSDSDataCollector *self() __asm__("FUN_08f206e8");
    int get1028() const __asm__("FUN_08f206f8");
    int get16() const __asm__("FUN_08f20770");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1[252];
    int m_1028;
};

class SLwtPoiListStatus {
public:
    int get8() const __asm__("FUN_08f25a3c");

private:
    int m_pad0[2];
    int m_8;
};

class CLwtPoiSearchListResult {
public:
    int get8() const __asm__("FUN_08f25a8c");

private:
    int m_pad0[2];
    int m_8;
};

class CLwtPoiResultWriter {
public:
    void noop() __asm__("FUN_08f25c28");
    int get12() const __asm__("FUN_08f25c4e");

private:
    int m_pad0[3];
    int m_12;
};

class CLwtWayObserver {
public:
    void noop() __asm__("FUN_08f26e84");
    void noop_2() __asm__("FUN_08f26e92");
    void noop_3() __asm__("FUN_08f26ea0");
    void noop_4() __asm__("FUN_08f26eae");
};

class SLwtData_11 {
public:
    int get0() const __asm__("FUN_08f27b98");

private:
    int m_0;
};

class CAliasByLanguageBase {
public:
    void set0() __asm__("FUN_08f288e0");

private:
    int m_0;
};

class CLwtPoiPending {
public:
    void set32(int value) __asm__("FUN_08f2c590");

private:
    int m_pad0[8];
    int m_32;
};

class CLwtPoiAttributes {
public:
    int get0() const __asm__("FUN_08f2d050");

private:
    int m_0;
};

class CFilterBase {
public:
    int get4() const __asm__("FUN_08f2d434");

private:
    int m_pad0;
    int m_4;
};

class SLwtData_13 {
public:
    void noop() __asm__("FUN_0938369c");

private:
    int m_pad0[4];
    int m_16;
};

class SLwtData_14 {
public:
    void set0(int value) __asm__("FUN_093840d4");

private:
    int m_0;
};

class CAbbreviationList {
public:
    void set4(int value) __asm__("FUN_093840f6");
    void set8(int value) __asm__("FUN_09384106");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CAbbreviationEntry {
public:
    void reset0() __asm__("FUN_0938569a");

private:
    int m_0;
};

class CLevenshteinMatcher {
public:
    void noop() __asm__("FUN_09385ab8");
};

class SLwtData_16 {
public:
    int get4() const __asm__("FUN_09386f08");
    int get8() const __asm__("FUN_09386f18");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

class CLwtSpellSearch {
public:
    void noop() __asm__("FUN_0939144e");
};
int C08f26958::get4() const
{
    return m_4;
}

int C08f26958::get20() const
{
    return m_20;
}

void CLwtObject::noop()
{
}

void CLwtInterface::noop()
{
}

void CLwtInterface::reset4()
{
    m_4 = 0;
}

void CLwtInterface_2::noop()
{
}

void CLwtInterface_2::reset4()
{
    m_4 = 0;
}

void CLwtInterface_3::noop()
{
}

void *CLwtCacheEntry::addr8()
{
    return &m_8;
}

void CLwtLocationInputCache::set4(int value)
{
    m_4 = value;
}

int SLwtData::get0() const
{
    return m_0;
}

int SLwtData::get4() const
{
    return m_4;
}

int SLwtData::get12() const
{
    return m_12;
}

int SLwtData::get24() const
{
    return m_24;
}

int SLwtPoiResultMessage::get36() const
{
    return m_36;
}

int SLwtPoiResultMessage::get9344() const
{
    return m_9344;
}

CRecoveryProxy *CRecoveryProxy::self()
{
    return this;
}

int SLwtData_3::get0() const
{
    return m_0;
}

void SLwtData_4::reset0()
{
    m_0 = 0;
}

int CLwtPoiSearchResultBaseBase::get4() const
{
    return m_4;
}

int CLwtLanguageListBase::get0() const
{
    return m_0;
}

int CLwtLanguageListBase::get4() const
{
    return m_4;
}

int CLwtSDSGetListInfo::get4() const
{
    return m_4;
}

void *CLwtSDSGetListInfo::addr12()
{
    return &m_12;
}

SLwtData_6 *SLwtData_6::self()
{
    return this;
}

int SLwtAttribute::get4456() const
{
    return m_4456;
}

int SLwtAttribute::get4452() const
{
    return m_4452;
}

int SLwtAttribute::get20() const
{
    return m_20;
}

int CLwtListEntry::get636() const
{
    return m_636;
}

int CLwtPoiCategorieWriter::get12() const
{
    return m_12;
}

int CLwtPoiCategorieWriter::get16() const
{
    return m_16;
}

void CLwtPoiCategorieIterator::noop()
{
}

int CValueObject2::get32() const
{
    return m_32;
}

void CValueObject3::set32(int value)
{
    m_32 = value;
}

void CLwtPoiSearchManager::set892(int value)
{
    m_892 = value;
}

int CLwtEntryDetailBase::get4() const
{
    return m_4;
}

int SLwtData_8::value() const
{
    return 0;
}

int CLwtNameListQuery::get8() const
{
    return m_8;
}

int CLwtNameListQuery::get16() const
{
    return m_16;
}

ILwtSDSDataCollector *ILwtSDSDataCollector::self()
{
    return this;
}

int ILwtSDSDataCollector::get1028() const
{
    return m_1028;
}

int ILwtSDSDataCollector::get16() const
{
    return m_16;
}

int SLwtPoiListStatus::get8() const
{
    return m_8;
}

int CLwtPoiSearchListResult::get8() const
{
    return m_8;
}

void CLwtPoiResultWriter::noop()
{
}

int CLwtPoiResultWriter::get12() const
{
    return m_12;
}

void CLwtWayObserver::noop()
{
}

void CLwtWayObserver::noop_2()
{
}

void CLwtWayObserver::noop_3()
{
}

void CLwtWayObserver::noop_4()
{
}

int SLwtData_11::get0() const
{
    return m_0;
}

void CAliasByLanguageBase::set0()
{
    m_0 = -1;
}

void CLwtPoiPending::set32(int value)
{
    m_32 = value;
}

int CLwtPoiAttributes::get0() const
{
    return m_0;
}

int CFilterBase::get4() const
{
    return m_4;
}

void SLwtData_13::noop()
{
}

void SLwtData_14::set0(int value)
{
    m_0 = value;
}

void CAbbreviationList::set4(int value)
{
    m_4 = value;
}

void CAbbreviationList::set8(int value)
{
    m_8 = value;
}

void CAbbreviationEntry::reset0()
{
    m_0 = 0;
}

void CLevenshteinMatcher::noop()
{
}

int SLwtData_16::get4() const
{
    return m_4;
}

int SLwtData_16::get8() const
{
    return m_8;
}

void CLwtSpellSearch::noop()
{
}
