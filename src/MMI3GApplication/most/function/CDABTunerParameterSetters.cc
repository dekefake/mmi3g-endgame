/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"

class CDABTunerMethod221 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethod221(CHBLogFuncConfig *config);
    virtual ~CDABTunerMethod221();
    int setStartResultAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_091f85d8");
    int setStartResultAckParameter4(unsigned short senderHandle, unsigned char value) __asm__("FUN_091f8740");
};

class CDABTunerMethod222 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethod222(CHBLogFuncConfig *config);
    virtual ~CDABTunerMethod222();
    int setStartResultAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_091f8cd0");
    int setStartResultAckParameter3(unsigned short senderHandle, unsigned value) __asm__("FUN_091f8dc0");
    int setStartResultAckParameter4(unsigned short senderHandle, unsigned short value) __asm__("FUN_091f8e38");
    int setStartResultAckParameter5(unsigned short senderHandle, unsigned char value) __asm__("FUN_091f8eb0");
};

class CDABTunerMethodf02 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf02(CHBLogFuncConfig *config);
    virtual ~CDABTunerMethodf02();
    int setStartResultAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_091f948c");
    int setStartResultAckParameter3(unsigned short senderHandle, unsigned short value) __asm__("FUN_091f957c");
    int setStartResultAckParameter4(unsigned short senderHandle, unsigned char value) __asm__("FUN_091f95f4");
    int setStartResultAckParameter5(unsigned short senderHandle, unsigned value) __asm__("FUN_091f966c");
    int setStartResultAckParameter6(unsigned short senderHandle, unsigned short value) __asm__("FUN_091f96e4");
};

class CDABTunerMethodf15 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf15(CHBLogFuncConfig *config);
    virtual ~CDABTunerMethodf15();
    int setStartResultAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_091fc654");
    int setStartResultAckParameter2(unsigned short senderHandle, unsigned short value) __asm__("FUN_091fc6cc");
    int setStartResultAckParameter3(unsigned short senderHandle, unsigned char value) __asm__("FUN_091fc744");
    int setStartResultAckParameter4(unsigned short senderHandle, unsigned value) __asm__("FUN_091fc7bc");
    int setStartResultAckParameter5(unsigned short senderHandle, unsigned short value) __asm__("FUN_091fc834");
};

int CDABTunerMethod221::setStartResultAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CDABTunerMethod221::setStartResultAckParameter4(unsigned short senderHandle, unsigned char value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CDABTunerMethod222::setStartResultAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CDABTunerMethod222::setStartResultAckParameter3(unsigned short senderHandle, unsigned value)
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

int CDABTunerMethod222::setStartResultAckParameter4(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CDABTunerMethod222::setStartResultAckParameter5(unsigned short senderHandle, unsigned char value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 4, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(4) && result)
            session->m_startMask.set(4);
    }
    return result;
}

int CDABTunerMethodf02::setStartResultAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CDABTunerMethodf02::setStartResultAckParameter3(unsigned short senderHandle, unsigned short value)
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

int CDABTunerMethodf02::setStartResultAckParameter4(unsigned short senderHandle, unsigned char value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CDABTunerMethodf02::setStartResultAckParameter5(unsigned short senderHandle, unsigned value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 4, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(4) && result)
            session->m_startMask.set(4);
    }
    return result;
}

int CDABTunerMethodf02::setStartResultAckParameter6(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 5, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(5) && result)
            session->m_startMask.set(5);
    }
    return result;
}

int CDABTunerMethodf15::setStartResultAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CDABTunerMethodf15::setStartResultAckParameter2(unsigned short senderHandle, unsigned short value)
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

int CDABTunerMethodf15::setStartResultAckParameter3(unsigned short senderHandle, unsigned char value)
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

int CDABTunerMethodf15::setStartResultAckParameter4(unsigned short senderHandle, unsigned value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CDABTunerMethodf15::setStartResultAckParameter5(unsigned short senderHandle, unsigned short value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 4, OPTYPE_STARTRESULTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(4) && result)
            session->m_startMask.set(4);
    }
    return result;
}
