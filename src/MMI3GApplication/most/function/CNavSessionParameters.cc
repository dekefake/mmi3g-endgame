/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"

class CNavFunctiondf2 : public CHBFunctionMethod {
public:
    CNavFunctiondf2();
    virtual ~CNavFunctiondf2();
    unsigned char startAckParameter1(unsigned long long id) __asm__("FUN_08e08428");
};

class CNavFunctiondf3 : public CHBFunctionMethod {
public:
    CNavFunctiondf3();
    virtual ~CNavFunctiondf3();
    unsigned startAckParameter1(unsigned long long id) __asm__("FUN_08e08fc4");
    unsigned startAckParameter2(unsigned long long id) __asm__("FUN_08e09004");
    unsigned startAckParameter3(unsigned long long id) __asm__("FUN_08e09044");
    unsigned char startAckParameter4(unsigned long long id) __asm__("FUN_08e09084");
    unsigned char startAckParameter5(unsigned long long id) __asm__("FUN_08e090c4");
    unsigned startAckParameter6(unsigned long long id) __asm__("FUN_08e09104");
};

class CNavRouteSegmentsFunction : public CHBFunctionMethod {
public:
    CNavRouteSegmentsFunction();
    virtual ~CNavRouteSegmentsFunction();
    unsigned short startAckParameter1(unsigned long long id) __asm__("FUN_08e13c48");
    unsigned short startAckParameter2(unsigned long long id) __asm__("FUN_08e13c88");
    unsigned char startAckParameter3(unsigned long long id) __asm__("FUN_08e13cc8");
};

class CNavFunctionf7a : public CHBFunctionMethod {
public:
    CNavFunctionf7a();
    virtual ~CNavFunctionf7a();
    int startAckParameter2(unsigned long long id) __asm__("FUN_08e1566c");
    int startAckParameter3(unsigned long long id) __asm__("FUN_08e156ac");
    unsigned char startAckParameter4(unsigned long long id) __asm__("FUN_08e156ec");
};

unsigned char CNavFunctiondf2::startAckParameter1(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(0))->getUint8();
    }
    return value;
}

unsigned CNavFunctiondf3::startAckParameter1(unsigned long long id)
{
    unsigned value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(0))->getUint32();
    }
    return value;
}

unsigned CNavFunctiondf3::startAckParameter2(unsigned long long id)
{
    unsigned value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(1))->getUint32();
    }
    return value;
}

unsigned CNavFunctiondf3::startAckParameter3(unsigned long long id)
{
    unsigned value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(2))->getUint32();
    }
    return value;
}

unsigned char CNavFunctiondf3::startAckParameter4(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(3))->getUint8();
    }
    return value;
}

unsigned char CNavFunctiondf3::startAckParameter5(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(4))->getUint8();
    }
    return value;
}

unsigned CNavFunctiondf3::startAckParameter6(unsigned long long id)
{
    unsigned value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(5))->getUint32();
    }
    return value;
}

unsigned short CNavRouteSegmentsFunction::startAckParameter1(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(0))->getUint16();
    }
    return value;
}

unsigned short CNavRouteSegmentsFunction::startAckParameter2(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(1))->getUint16();
    }
    return value;
}

unsigned char CNavRouteSegmentsFunction::startAckParameter3(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(2))->getUint8();
    }
    return value;
}

int CNavFunctionf7a::startAckParameter2(unsigned long long id)
{
    int value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(1))->getInt32();
    }
    return value;
}

int CNavFunctionf7a::startAckParameter3(unsigned long long id)
{
    int value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(2))->getInt32();
    }
    return value;
}

unsigned char CNavFunctionf7a::startAckParameter4(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        value = static_cast<CHBParaNumber *>(entry->m_startAckParams.at(3))->getUint8();
    }
    return value;
}
