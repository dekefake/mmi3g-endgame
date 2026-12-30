/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBComponentLinkC1EPKcS1_=0x08072760 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CElement;
class CHBDmsViewClient;

class CHBComponentLink {
public:
    CHBComponentLink(const char *text, const char *text2);

    CHBString m_string;
    CHBString m_string2;
};

class CHBNodePositionAddressBase {
public:
    CHBNodePositionAddressBase &operator=(const CHBNodePositionAddressBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    short m_value;
    signed char m_flag;
};

class CHBNodePositionAddress : public CHBNodePositionAddressBase {
public:
    CHBNodePositionAddress &operator=(CHBNodePositionAddress &nodePositionAddress) __asm__("FUN_08de90d8");

    signed char m_flag2;
};

class CHBDmsColumnSchema {
public:
    CHBDmsColumnSchema &operator=(CHBDmsColumnSchema &dmsColumnSchema) __asm__("FUN_08f5b158");

    CHBString m_string;
    int m_value;
    int m_value2;
    int m_value3;
};

class CGRouteTreeNodeList {
public:
    void remove(int, int) __asm__("FUN_080772e0");
};

class CGMapViewConfigurationList : public CGRouteTreeNodeList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");

    int m_value;
};

class CHBDmsViewTable {
public:
    void remove(CHBDmsViewClient *dmsViewClient) __asm__("FUN_08f5d044");

    int m_pad[7];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CHBLogFuncEventDataBase {
public:
    CHBLogFuncEventDataBase &operator=(const CHBLogFuncEventDataBase &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        return *this;
    }

    int m_value;
    short m_value2;
};

class CHBLogFuncEventData : public CHBLogFuncEventDataBase {
public:
    short m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
};

void set(CHBLogFuncEventData *logFuncEventData, CHBLogFuncEventData *logFuncEventData2) __asm__("FUN_0808e788");

CHBComponentLink::CHBComponentLink(const char *text, const char *text2)
    : m_string(text), m_string2(text2)
{
}

void set(CHBLogFuncEventData *logFuncEventData, CHBLogFuncEventData *logFuncEventData2)
{
    logFuncEventData->CHBLogFuncEventDataBase::operator=(*logFuncEventData2);
    logFuncEventData->m_value3 = logFuncEventData2->m_value3;
    logFuncEventData->m_value4 = logFuncEventData2->m_value4;
    logFuncEventData->m_value5 = logFuncEventData2->m_value5;
    logFuncEventData->m_value6 = logFuncEventData2->m_value6;
}

CHBNodePositionAddress &CHBNodePositionAddress::operator=(CHBNodePositionAddress &nodePositionAddress)
{
    if (&nodePositionAddress != this) {
        CHBNodePositionAddressBase::operator=(nodePositionAddress);
        m_flag2 = nodePositionAddress.m_flag2;
    }
    return *this;
}

CHBDmsColumnSchema &CHBDmsColumnSchema::operator=(CHBDmsColumnSchema &dmsColumnSchema)
{
    if (this != &dmsColumnSchema) {
        m_string = dmsColumnSchema.m_string;
        m_value = dmsColumnSchema.m_value;
        m_value2 = dmsColumnSchema.m_value2;
        m_value3 = dmsColumnSchema.m_value3;
    }
    return *this;
}

void CHBDmsViewTable::remove(CHBDmsViewClient *dmsViewClient)
{
    for (int i = 0; i < m_mapViewConfigurationList.m_value; i++) {
        CElement *const *result = &m_mapViewConfigurationList.at(i);
        if ((const void *)*result == dmsViewClient) {
            m_mapViewConfigurationList.remove(i, i);
            return;
        }
    }
}
