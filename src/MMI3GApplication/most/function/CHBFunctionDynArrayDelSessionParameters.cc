/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"

class CHBFunctionDynArrayDel : public CHBFunctionMethod {
public:
    CHBFunctionDynArrayDel();
    virtual ~CHBFunctionDynArrayDel();
    unsigned short startResultAckParameter1(unsigned long long id) __asm__("FUN_092410c0");
    unsigned short startResultAckParameter2(unsigned long long id) __asm__("FUN_09241114");
    unsigned short startResultAckParameter3(unsigned long long id) __asm__("FUN_09241168");
};

unsigned short CHBFunctionDynArrayDel::startResultAckParameter1(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(0);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(0))->getUint16();
    }
    return value;
}

unsigned short CHBFunctionDynArrayDel::startResultAckParameter2(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(1);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(1))->getUint16();
    }
    return value;
}

unsigned short CHBFunctionDynArrayDel::startResultAckParameter3(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(2);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(2))->getUint16();
    }
    return value;
}
