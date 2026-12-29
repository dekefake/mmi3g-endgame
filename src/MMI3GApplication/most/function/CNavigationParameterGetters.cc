/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"

class CNavigationProperty253 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty253(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty253();
    unsigned resultAckParameter1(unsigned short senderHandle) __asm__("FUN_0818d184");
};

class CNavigationProperty254 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty254(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty254();
    unsigned char resultAckParameter1(unsigned short senderHandle) __asm__("FUN_0818d800");
    unsigned char resultAckParameter2(unsigned short senderHandle) __asm__("FUN_0818d848");
};

class CNavigationPropertyf60 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyf60(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf60();
    unsigned short resultAckParameter1(unsigned short senderHandle) __asm__("FUN_0818f8b0");
};

class CNavigationPropertydf2 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertydf2(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertydf2();
    unsigned char resultAckParameter1(unsigned short senderHandle) __asm__("FUN_08197604");
};

class CNavigationPropertydf3 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertydf3(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertydf3();
    unsigned resultAckParameter1(unsigned short senderHandle) __asm__("FUN_08198220");
    unsigned resultAckParameter2(unsigned short senderHandle) __asm__("FUN_08198268");
    unsigned resultAckParameter3(unsigned short senderHandle) __asm__("FUN_081982b0");
    unsigned resultAckParameter4(unsigned short senderHandle) __asm__("FUN_081982f8");
    unsigned char resultAckParameter5(unsigned short senderHandle) __asm__("FUN_08198340");
};

class CNavigationPropertyf70 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyf70(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf70();
    unsigned short resultAckParameter1(unsigned short senderHandle) __asm__("FUN_081a199c");
    unsigned char resultAckParameter2(unsigned short senderHandle) __asm__("FUN_081a19e4");
};

class CNavigationPropertyf7a : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyf7a(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf7a();
    unsigned char resultAckParameter1(unsigned short senderHandle) __asm__("FUN_081a34dc");
};

unsigned CNavigationProperty253::resultAckParameter1(unsigned short senderHandle)
{
    unsigned value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint32();
    return value;
}

unsigned char CNavigationProperty254::resultAckParameter1(unsigned short senderHandle)
{
    unsigned char value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint8();
    return value;
}

unsigned char CNavigationProperty254::resultAckParameter2(unsigned short senderHandle)
{
    unsigned char value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 1, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint8();
    return value;
}

unsigned short CNavigationPropertyf60::resultAckParameter1(unsigned short senderHandle)
{
    unsigned short value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint16();
    return value;
}

unsigned char CNavigationPropertydf2::resultAckParameter1(unsigned short senderHandle)
{
    unsigned char value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint8();
    return value;
}

unsigned CNavigationPropertydf3::resultAckParameter1(unsigned short senderHandle)
{
    unsigned value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint32();
    return value;
}

unsigned CNavigationPropertydf3::resultAckParameter2(unsigned short senderHandle)
{
    unsigned value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 1, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint32();
    return value;
}

unsigned CNavigationPropertydf3::resultAckParameter3(unsigned short senderHandle)
{
    unsigned value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 2, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint32();
    return value;
}

unsigned CNavigationPropertydf3::resultAckParameter4(unsigned short senderHandle)
{
    unsigned value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint32();
    return value;
}

unsigned char CNavigationPropertydf3::resultAckParameter5(unsigned short senderHandle)
{
    unsigned char value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 4, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint8();
    return value;
}

unsigned short CNavigationPropertyf70::resultAckParameter1(unsigned short senderHandle)
{
    unsigned short value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint16();
    return value;
}

unsigned char CNavigationPropertyf70::resultAckParameter2(unsigned short senderHandle)
{
    unsigned char value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 1, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint8();
    return value;
}

unsigned char CNavigationPropertyf7a::resultAckParameter1(unsigned short senderHandle)
{
    unsigned char value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_RESULTACK, &session));
    if (number && session)
        value = number->getUint8();
    return value;
}
