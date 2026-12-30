/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"

class CHBFunctionCreateArrayWindow : public CHBFunctionMethod {
public:
    CHBFunctionCreateArrayWindow();
    virtual ~CHBFunctionCreateArrayWindow();
    unsigned short startResultAckParameter1(unsigned long long id) __asm__("FUN_09241f0c");
    unsigned short startResultAckParameter2(unsigned long long id) __asm__("FUN_09241f60");
    unsigned char startResultAckParameter3(unsigned long long id) __asm__("FUN_09241fb4");
};

unsigned short CHBFunctionCreateArrayWindow::startResultAckParameter1(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(0);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(0))->getUint16();
    }
    return value;
}

unsigned short CHBFunctionCreateArrayWindow::startResultAckParameter2(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(1);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(1))->getUint16();
    }
    return value;
}

unsigned char CHBFunctionCreateArrayWindow::startResultAckParameter3(unsigned long long id)
{
    unsigned char value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(2);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(2))->getUint8();
    }
    return value;
}
