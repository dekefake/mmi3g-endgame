/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"

class CNavigationFunction450 : public CHBFunctionMethod {
public:
    CNavigationFunction450();
    virtual ~CNavigationFunction450();
    unsigned short startAckParameter1(unsigned long long id) __asm__("FUN_08dfcab4");
};

class CNavigationFunctionF60 : public CHBFunctionMethod {
public:
    CNavigationFunctionF60();
    virtual ~CNavigationFunctionF60();
    unsigned short startAckParameter1(unsigned long long id) __asm__("FUN_08e001cc");
    unsigned char startAckParameter2(unsigned long long id) __asm__("FUN_08e0020c");
};

unsigned short CNavigationFunction450::startAckParameter1(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(0))->getUint16();
    }
    return value;
}

unsigned short CNavigationFunctionF60::startAckParameter1(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(0))->getUint16();
    }
    return value;
}

unsigned char CNavigationFunctionF60::startAckParameter2(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(1))->getUint8();
    }
    return value;
}
