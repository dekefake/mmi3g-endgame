/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CIOSObject;
class CIOSObjectInfo;
class CNdrPayload;
class CNdrPayloadItem;
class CSISItem;
class CValue;
class CValueItem;

class CSISItem {
public:
    int boolValue() const __asm__("FUN_08f51b9c");
    int shortValue() const __asm__("FUN_08f51bc0");

    int m_0[2];
    int m_8;
};

class CNdrPayload {
public:
    int length() const __asm__("FUN_08f51ed4");

    int m_0;
    CNdrPayloadItem *m_4;
};

class CNdrPayloadItem {
public:
    int m_0;
    int m_4;
};

class CValue {
public:
    unsigned short stamp() const __asm__("FUN_08f51f04");

    int m_0;
    CValueItem *m_4;
};

class CValueItem {
public:
    char m_0[2];
    unsigned short m_2;
};

class CIOSObjectInfo {
public:
};

class CIOSObject {
public:
    int isA(const void *type) __asm__("FUN_08f5912c");
};

extern CIOSObjectInfo s_iOSObjectValue __asm__("d_0992f9b8");

int CSISItem::boolValue() const
{
    return (signed char)m_8;
}

int CSISItem::shortValue() const
{
    return (short)m_8;
}

int CNdrPayload::length() const
{
    return !m_4 ? 0 : m_4->m_4;
}

unsigned short CValue::stamp() const
{
    return !m_4 ? 0 : m_4->m_2;
}

int CIOSObject::isA(const void *type)
{
    return type == &s_iOSObjectValue;
}
