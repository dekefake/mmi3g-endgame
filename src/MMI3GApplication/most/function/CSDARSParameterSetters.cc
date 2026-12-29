/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"

class CSDARSTmcMethod802 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod802(CHBLogFuncConfig *config);
    virtual ~CSDARSTmcMethod802();
    int setStartResultAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_081f9260");
    int setStartResultAckParameter2(unsigned short senderHandle, unsigned short value) __asm__("FUN_081f92d8");
    int setStartResultAckParameter3(unsigned short senderHandle, unsigned short value) __asm__("FUN_081f9350");
};

class CSDARSTmcMethod881 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod881(CHBLogFuncConfig *config);
    virtual ~CSDARSTmcMethod881();
    int setStartAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_081f97c8");
    int setStartAckParameter2(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_081f9840");
};

class CSDARSTmcMethod883 : public CHBLogFuncMethodUnclassified {
public:
    CSDARSTmcMethod883(CHBLogFuncConfig *config);
    virtual ~CSDARSTmcMethod883();
    int setStartAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_081f9ed0");
    int setStartAckParameter2(unsigned short senderHandle, unsigned short value) __asm__("FUN_081f9f48");
};

int CSDARSTmcMethod802::setStartResultAckParameter1(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CSDARSTmcMethod802::setStartResultAckParameter2(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 1, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(1) && result)
            session->m_startMask.set(1);
    }
    return result;
}

int CSDARSTmcMethod802::setStartResultAckParameter3(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 2, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(2) && result)
            session->m_startMask.set(2);
    }
    return result;
}

int CSDARSTmcMethod881::setStartAckParameter1(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CSDARSTmcMethod881::setStartAckParameter2(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 1, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(1) && result)
            session->m_startMask.set(1);
    }
    return result;
}

int CSDARSTmcMethod883::setStartAckParameter1(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CSDARSTmcMethod883::setStartAckParameter2(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 1, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(1) && result)
            session->m_startMask.set(1);
    }
    return result;
}
