/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 __movstrSI12_i4=0x0804d180 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN18CSwdlStringIntPairC2ERK9CHBStringRKi=0x0861da08 _ZN21CSwdlStringStatusPairC2ERK9CHBStringRKi=0x0861da48 _ZN22CSwdlSwdlStringIntPairC2ERK11CSwdlStringRKi=0x0864cff4 _ZN21CSwdlVersionEntryInitC2Ev=0x0861ca34 _ZN16CSwdlIntCharPairC2ERKiRKc=0x0865bea8 _ZN17CSwdlIntShortPairC2ERKiRKs=0x0865c06c _ZN22CSwdlCurrentDeviceCopyC2ERKS_=0x0865bb20 _ZN20CSwdlStringTuplePairC2ERK9CHBStringRK14CSwdlIntTriple=0x0860cf5c _ZN20CSwdlStringTupleCopyC2ERKS_=0x0860a510 */
#include "CHBString.h"
#include "CSwdlString.h"

struct CSwdlHBStringField {
    CHBString m_str;
    CSwdlHBStringField &operator=(const CSwdlHBStringField &other) __asm__("FUN_080641d0");
};

struct CSwdlIntTriple {
    int m_a;
    int m_b;
    int m_c;
};

struct CSwdlTripleValue {
    char m_data[12];
    CSwdlTripleValue &operator=(const CSwdlTripleValue &other) __asm__("FUN_080b1208");
};

struct CSwdlDeviceValue {
    char m_data[12];
    CSwdlDeviceValue &operator=(const CSwdlDeviceValue &other) __asm__("FUN_08608ab8");
};

struct CSwdlDeviceRecordValue {
    char m_data[12];
    CSwdlDeviceRecordValue &operator=(const CSwdlDeviceRecordValue &other) __asm__("FUN_0865c69c");
};

struct CSwdlInflatePayload {
    char m_data[56];
};

struct CSwdlStringTripleEntry {
    CSwdlHBStringField m_key;
    CSwdlIntTriple m_value;
    CSwdlStringTripleEntry &operator=(const CSwdlStringTripleEntry &other) __asm__("FUN_0860cf8c");
};

struct CSwdlStringValueEntry {
    CSwdlHBStringField m_key;
    CSwdlTripleValue m_value;
    CSwdlStringValueEntry &operator=(const CSwdlStringValueEntry &other) __asm__("FUN_0860f420");
};

struct CSwdlStringDeviceEntry {
    CSwdlHBStringField m_key;
    CSwdlDeviceValue m_value;
    CSwdlStringDeviceEntry &operator=(const CSwdlStringDeviceEntry &other) __asm__("FUN_08612cbc");
};

struct CSwdlStringIntEntry {
    CSwdlHBStringField m_key;
    int m_value;
    CSwdlStringIntEntry &operator=(const CSwdlStringIntEntry &other) __asm__("FUN_0861da88");
};

struct CSwdlStringFlagEntry {
    CSwdlHBStringField m_key;
    int m_value;
    CSwdlStringFlagEntry &operator=(const CSwdlStringFlagEntry &other) __asm__("FUN_0861dab8");
};

struct CSwdlSwdlStringIntEntry {
    CSwdlString m_key;
    int m_value;
    CSwdlSwdlStringIntEntry &operator=(const CSwdlSwdlStringIntEntry &other) __asm__("FUN_0864ee74");
};

struct CSwdlStringIntPair {
    CHBString m_key;
    int m_value;
    CSwdlStringIntPair(const CHBString &key, const int &value);
};

struct CSwdlStringStatusPair {
    CHBString m_key;
    int m_value;
    CSwdlStringStatusPair(const CHBString &key, const int &value);
};

struct CSwdlSwdlStringIntPair {
    CSwdlString m_key;
    int m_value;
    CSwdlSwdlStringIntPair(const CSwdlString &key, const int &value);
};

struct CSwdlVersionEntryInit {
    int m_id;
    int m_type;
    char m_flag;
    char m_pad[3];
    CHBString m_name;
    CSwdlVersionEntryInit();
};

struct CSwdlIntCharEntry {
    int m_key;
    char m_value;
    CSwdlIntCharEntry &operator=(const CSwdlIntCharEntry &other) __asm__("FUN_0865bece");
};

struct CSwdlIntShortEntry {
    int m_key;
    short m_value;
    CSwdlIntShortEntry &operator=(const CSwdlIntShortEntry &other) __asm__("FUN_0865c092");
};

struct CSwdlIntCharPair {
    int m_key;
    char m_value;
    CSwdlIntCharPair(const int &key, const char &value);
};

struct CSwdlIntShortPair {
    int m_key;
    short m_value;
    CSwdlIntShortPair(const int &key, const short &value);
};

struct CSwdlCurrentDeviceCopy {
    CSwdlString m_name;
    char m_hwInstance;
    int m_type;
    CSwdlCurrentDeviceCopy(const CSwdlCurrentDeviceCopy &other);
};

struct CSwdlIntStringEntry {
    int m_key;
    CSwdlString m_value;
    CSwdlIntStringEntry &operator=(const CSwdlIntStringEntry &other) __asm__("FUN_0865bce0");
};

struct CSwdlIntDeviceEntry {
    int m_key;
    CSwdlDeviceRecordValue m_value;
    CSwdlIntDeviceEntry &operator=(const CSwdlIntDeviceEntry &other) __asm__("FUN_0865c6d0");
};

struct CSwdlIntInflateEntry {
    int m_key;
    CSwdlInflatePayload m_value;
    CSwdlIntInflateEntry &operator=(const CSwdlIntInflateEntry &other) __asm__("FUN_0865c040");
};

struct CSwdlStringTuplePair {
    CHBString m_key;
    CSwdlIntTriple m_value;
    CSwdlStringTuplePair(const CHBString &key, const CSwdlIntTriple &value);
};

struct CSwdlStringTupleCopy {
    CHBString m_key;
    CSwdlIntTriple m_value;
    CSwdlStringTupleCopy(const CSwdlStringTupleCopy &other);
};

struct CSwdlVersionKey {
    int m_id;
    char m_flag;
    char m_pad[3];
    CHBString m_name;

    int equals(const CSwdlVersionKey &other) const __asm__("FUN_0861c9d8");
};

CSwdlStringTripleEntry &CSwdlStringTripleEntry::operator=(const CSwdlStringTripleEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlStringValueEntry &CSwdlStringValueEntry::operator=(const CSwdlStringValueEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlStringDeviceEntry &CSwdlStringDeviceEntry::operator=(const CSwdlStringDeviceEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlStringIntEntry &CSwdlStringIntEntry::operator=(const CSwdlStringIntEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlStringFlagEntry &CSwdlStringFlagEntry::operator=(const CSwdlStringFlagEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlSwdlStringIntEntry &CSwdlSwdlStringIntEntry::operator=(const CSwdlSwdlStringIntEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlStringIntPair::CSwdlStringIntPair(const CHBString &key, const int &value)
    : m_key(key), m_value(value)
{
}

CSwdlStringStatusPair::CSwdlStringStatusPair(const CHBString &key, const int &value)
    : m_key(key), m_value(value)
{
}

CSwdlSwdlStringIntPair::CSwdlSwdlStringIntPair(const CSwdlString &key, const int &value)
    : m_key(key), m_value(value)
{
}

CSwdlVersionEntryInit::CSwdlVersionEntryInit()
    : m_id(0), m_type(0), m_flag(0)
{
}

CSwdlIntCharEntry &CSwdlIntCharEntry::operator=(const CSwdlIntCharEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlIntShortEntry &CSwdlIntShortEntry::operator=(const CSwdlIntShortEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlIntCharPair::CSwdlIntCharPair(const int &key, const char &value)
    : m_key(key), m_value(value)
{
}

CSwdlIntShortPair::CSwdlIntShortPair(const int &key, const short &value)
    : m_key(key), m_value(value)
{
}

CSwdlCurrentDeviceCopy::CSwdlCurrentDeviceCopy(const CSwdlCurrentDeviceCopy &other)
    : m_name(other.m_name), m_hwInstance(other.m_hwInstance), m_type(other.m_type)
{
}

CSwdlIntStringEntry &CSwdlIntStringEntry::operator=(const CSwdlIntStringEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlIntDeviceEntry &CSwdlIntDeviceEntry::operator=(const CSwdlIntDeviceEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlIntInflateEntry &CSwdlIntInflateEntry::operator=(const CSwdlIntInflateEntry &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value = other.m_value;
    }
    return *this;
}

CSwdlStringTuplePair::CSwdlStringTuplePair(const CHBString &key, const CSwdlIntTriple &value)
    : m_key(key), m_value(value)
{
}

CSwdlStringTupleCopy::CSwdlStringTupleCopy(const CSwdlStringTupleCopy &other)
    : m_key(other.m_key), m_value(other.m_value)
{
}

int CSwdlVersionKey::equals(const CSwdlVersionKey &other) const
{
    int equal = 0;
    if (m_id == other.m_id && m_flag == other.m_flag && m_name == other.m_name)
        equal = 1;
    return equal;
}
