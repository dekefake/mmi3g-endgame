/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGraIZVector;
class CLevenshteinMatcher;
class CLwtLitAccess;
class CLwtPoiActiveHandlers;
class CLwtPoiAreaSearcher;
class CLwtPoiAttributeSearcher;
class CLwtPoiPending;
class CLwtPoiSearchResultBase;
class CLwtPoiTypeSearcher;
class CLwtSDSFileHeader;

class CLwtLitAccess {
public:
    bool isUtf8() const __asm__("FUN_08f094f8");

    int m_0[8];
    unsigned m_32;
};

class CLwtPoiActiveHandlers {
public:
    CLwtPoiSearchResultBase **getHandler(unsigned index) __asm__("FUN_08f1c338");

    int m_0;
    CLwtPoiSearchResultBase *m_4[1];
};

class CLwtSDSFileHeader {
public:
    char getSeparator() const __asm__("FUN_08f232b2");

    int m_0[1049];
    char m_4196[2];
    signed char m_4198;
};

class CLwtPoiTypeSearcher {
public:
    int isActive() __asm__("FUN_08f27500");

    int m_0[17];
    int m_68;
};

class CLwtPoiAttributeSearcher {
public:
    int isActive() __asm__("FUN_08f27eb0");

    int m_0[17];
    int m_68;
};

class CLwtPoiAreaSearcher {
public:
    int isActive() __asm__("FUN_08f284b8");

    int m_0[17];
    int m_68;
};

class CLwtPoiPending {
public:
    unsigned getHash() const __asm__("FUN_08f2c51e");

    int m_0;
    unsigned short m_4;
};

class CGraIZVector {
public:
    int direction() const __asm__("FUN_08f2dbf0");

    int m_0[5];
    signed char m_20;
};

class CLevenshteinMatcher {
public:
    CLevenshteinMatcher *value(CLevenshteinMatcher *other) __asm__("FUN_09385ecc");

    unsigned m_0;
};

bool CLwtLitAccess::isUtf8() const
{
    return (m_32 >> 28) & 1;
}

CLwtPoiSearchResultBase **CLwtPoiActiveHandlers::getHandler(unsigned index)
{
    return &m_4[index];
}

char CLwtSDSFileHeader::getSeparator() const
{
    return m_4198;
}

int CLwtPoiTypeSearcher::isActive()
{
    return m_68 ^ 1;
}

int CLwtPoiAttributeSearcher::isActive()
{
    return m_68 ^ 1;
}

int CLwtPoiAreaSearcher::isActive()
{
    return m_68 ^ 1;
}

unsigned CLwtPoiPending::getHash() const
{
    return m_0 + m_4;
}

int CGraIZVector::direction() const
{
    return m_20 & 1;
}

CLevenshteinMatcher *CLevenshteinMatcher::value(CLevenshteinMatcher *other)
{
    return other->m_0 <= m_0 ? other : this;
}
