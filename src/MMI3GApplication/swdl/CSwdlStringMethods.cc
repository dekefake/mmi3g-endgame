/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLString;
class CSWFileInfo;
class CSWModule;
class CSWModuleVersion;
class SSwdlStringData;

class CHBString {
public:
    int at(int index) const __asm__("FUN_08077918");
    int operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    int operator!=(const CHBString &other) const __asm__("FUN_0813706c");

    int m_0;
};

class CMostFunctionIdList {
public:
    void append(const unsigned short &id) __asm__("FUN_08064768");
    const unsigned short &operator[](int index) const __asm__("FUN_0806b67c");

    int m_0;
};

class CProfileIntList {
public:
    int indexOf(const unsigned &value) const __asm__("FUN_08073e94");

    int m_0;
};

class CSWFileInfoListData {
public:
    CSWFileInfo &at(int index) __asm__("FUN_08610778");

    int m_0;
};

class CSWFileInfoList {
public:
    CSWFileInfo &at(int index) __asm__("FUN_086107b4");

    int m_0;
    CSWFileInfoListData m_4;
};

class CSWModuleListData {
public:
    const CSWModule &at(int index) const __asm__("FUN_086107e4");

    int m_0;
};

class CSWModuleList {
public:
    const CSWModule &at(int index) const __asm__("FUN_08610820");

    int m_0;
    CSWModuleListData m_4;
};

class CSWModuleVersionListData {
public:
    CSWModuleVersion &at(int index) __asm__("FUN_086101d0");

    int m_0;
};

class CSWModuleVersionList {
public:
    CSWModuleVersion &at(int index) __asm__("FUN_08610208");

    int m_0;
    CSWModuleVersionListData m_4;
};

class CSWString : public CHBString {
public:
    int at(int index) const __asm__("FUN_08609e48");
    int operator==(const CSWString &other) const __asm__("FUN_08609cf4");
    int operator!=(const CSWString &other) const __asm__("FUN_08609d08");
};

class CSwdlErrorFlagList {
public:
    const unsigned short &operator[](int i) __asm__("FUN_086107cc");
    void append(const unsigned short &flags) __asm__("FUN_08619764");

    int m_0;
    CMostFunctionIdList m_4;
};

class CSwdlSortedStrings {
public:
    const CASWDLString &operator[](int i) __asm__("FUN_0860fb5c");
    void append(const CASWDLString &value) __asm__("FUN_08615ff4");

    int m_0;
};

class CSwdlString {
public:
    int length() const __asm__("FUN_08609b70");
    CSwdlString &setDecimal(int decimal) __asm__("FUN_08609dbc");

    SSwdlStringData *m_0;
    int m_decimal;
};

class CSwdlStringVectorData {
public:
    int lastIndexOf(const CSwdlString &value) const __asm__("FUN_0860ea70");

    int m_0;
};

class CSwdlStringVector {
public:
    int indexOf(const CSwdlString &value) const __asm__("FUN_0860eac0");

    int m_0;
    CSwdlStringVectorData m_4;
};

class CSwdlTokenizer {
public:
    const CASWDLString &at(int index) __asm__("FUN_0860fb94");
    void split(const CASWDLString &text) __asm__("FUN_08616010");

    int m_0;
    CSwdlSortedStrings m_4;
};

class CSwdlVersionList {
public:
    int indexOf(const unsigned &version) const __asm__("FUN_0860ec34");

    int m_0;
    CProfileIntList m_4;
};

class SSwdlStringData {
public:
    int m_0[3];
    int m_12;
};

class SWData {
public:
    char m_0[17];
    char m_17;
};

class W {
public:
    const char *c_str() __asm__("FUN_08609c86");

    SWData *m_0;
};

int CSwdlString::length() const
{
    return m_0->m_12;
}

const char *W::c_str()
{
    return &m_0->m_17;
}

CSwdlString &CSwdlString::setDecimal(int decimal)
{
    m_decimal = decimal;
    return *this;
}

int CSWString::at(int index) const
{
    return CHBString::at(index);
}

int CSWString::operator==(const CSWString &other) const
{
    return CHBString::operator==(other);
}

int CSWString::operator!=(const CSWString &other) const
{
    return CHBString::operator!=(other);
}

int CSwdlStringVector::indexOf(const CSwdlString &value) const
{
    return m_4.lastIndexOf(value);
}

int CSwdlVersionList::indexOf(const unsigned &version) const
{
    return m_4.indexOf(version);
}

const CASWDLString &CSwdlTokenizer::at(int index)
{
    return m_4.operator[](index);
}

CSWModuleVersion &CSWModuleVersionList::at(int index)
{
    return m_4.at(index);
}

CSWFileInfo &CSWFileInfoList::at(int index)
{
    return m_4.at(index);
}

const unsigned short &CSwdlErrorFlagList::operator[](int i)
{
    return m_4.operator[](i);
}

const CSWModule &CSWModuleList::at(int index) const
{
    return m_4.at(index);
}

void CSwdlTokenizer::split(const CASWDLString &text)
{
    m_4.append(text);
}

void CSwdlErrorFlagList::append(const unsigned short &flags)
{
    m_4.append(flags);
}
