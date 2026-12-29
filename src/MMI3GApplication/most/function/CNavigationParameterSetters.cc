/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"

class CNavigationProperty450 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty450(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty450();
    int setStartAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_0818c118");
};

class CNavigationProperty251 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty251(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty251();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818c660");
};

class CNavigationProperty452 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty452(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty452();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818cb3c");
};

class CNavigationProperty253 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty253(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty253();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818d110");
};

class CNavigationProperty254 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty254(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty254();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818d78c");
};

class CNavigationProperty255 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty255(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty255();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818decc");
};

class CNavigationProperty456 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationProperty456(CHBLogFuncConfig *config);
    virtual ~CNavigationProperty456();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818e4a4");
};

class CNavigationPropertyf60 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyf60(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf60();
    int setStartAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_0818f6d8");
    int setStartAckParameter2(unsigned short senderHandle, unsigned char value) __asm__("FUN_0818f750");
    int setStartAckParameter3(unsigned short senderHandle, const CHBString &value) __asm__("FUN_0818f7c8");
    int setStartAckParameter4(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_0818f83c");
};

class CNavigationPropertydf2 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertydf2(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertydf2();
    int setStartAckParameter1(unsigned short senderHandle, unsigned char value) __asm__("FUN_08197518");
    int setStartAckParameter2(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_08197590");
};

class CNavigationPropertydf3 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertydf3(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertydf3();
    int setStartAckParameter1(unsigned short senderHandle, unsigned value) __asm__("FUN_08197edc");
    int setStartAckParameter2(unsigned short senderHandle, unsigned value) __asm__("FUN_08197f54");
    int setStartAckParameter3(unsigned short senderHandle, unsigned value) __asm__("FUN_08197fcc");
    int setStartAckParameter4(unsigned short senderHandle, unsigned char value) __asm__("FUN_08198044");
    int setStartAckParameter6(unsigned short senderHandle, unsigned value) __asm__("FUN_08198134");
    int setStartAckParameter7(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_081981ac");
};

class CNavigationPropertyfcd : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyfcd(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyfcd();
    int setStartAckParameter1(unsigned short senderHandle, const CHBString &value) __asm__("FUN_081a0f34");
};

class CNavigationPropertyf70 : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyf70(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf70();
    int setStartAckParameter1(unsigned short senderHandle, unsigned short value) __asm__("FUN_081a17c0");
    int setStartAckParameter2(unsigned short senderHandle, unsigned short value) __asm__("FUN_081a1838");
    int setStartAckParameter3(unsigned short senderHandle, unsigned char value) __asm__("FUN_081a18b0");
    int setStartAckParameter4(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_081a1928");
};

class CNavigationPropertyf7a : public CHBLogFuncMethodUnclassified {
public:
    CNavigationPropertyf7a(CHBLogFuncConfig *config);
    virtual ~CNavigationPropertyf7a();
    int setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_081a328c");
    int setStartAckParameter2(unsigned short senderHandle, int value) __asm__("FUN_081a3300");
    int setStartAckParameter3(unsigned short senderHandle, int value) __asm__("FUN_081a3378");
    int setStartAckParameter4(unsigned short senderHandle, unsigned char value) __asm__("FUN_081a33f0");
    int setStartAckParameter5(unsigned short senderHandle, const CHBMessageStream &value) __asm__("FUN_081a3468");
};

class CNavigationView16 : public CHBFunctionPropUnclassified {
public:
    CNavigationView16();
    virtual ~CNavigationView16();
    int setParameter1(const CHBString &value) __asm__("FUN_087578f8");

    int m_332[6];
    CHBParaString m_parameter1;
};

class CNavigationFunctionC43 : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionC43();
    virtual ~CNavigationFunctionC43();
    int setParameter1(int value) __asm__("FUN_08dfb338");

    CHBParaNumber m_parameter1;
};

class CNavigationFunctionF47 : public CHBFunctionPropUnclassified {
public:
    CNavigationFunctionF47();
    virtual ~CNavigationFunctionF47();
    int setParameter1(int value) __asm__("FUN_08dfc648");

    CHBParaNumber m_parameter1;
};

int CNavigationProperty450::setStartAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CNavigationProperty251::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationProperty452::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationProperty253::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationProperty254::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationProperty255::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationProperty456::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationPropertyf60::setStartAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CNavigationPropertyf60::setStartAckParameter2(unsigned short senderHandle, unsigned char value)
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

int CNavigationPropertyf60::setStartAckParameter3(unsigned short senderHandle, const CHBString &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaString *text = static_cast<CHBParaString *>(parameter(senderHandle, 2, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValueString(value);
        if (!session->m_startMask.isSet(2) && result)
            session->m_startMask.set(2);
    }
    return result;
}

int CNavigationPropertyf60::setStartAckParameter4(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 3, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CNavigationPropertydf2::setStartAckParameter1(unsigned short senderHandle, unsigned char value)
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

int CNavigationPropertydf2::setStartAckParameter2(unsigned short senderHandle, const CHBMessageStream &value)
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

int CNavigationPropertydf3::setStartAckParameter1(unsigned short senderHandle, unsigned value)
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

int CNavigationPropertydf3::setStartAckParameter2(unsigned short senderHandle, unsigned value)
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

int CNavigationPropertydf3::setStartAckParameter3(unsigned short senderHandle, unsigned value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 2, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(2) && result)
            session->m_startMask.set(2);
    }
    return result;
}

int CNavigationPropertydf3::setStartAckParameter4(unsigned short senderHandle, unsigned char value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CNavigationPropertydf3::setStartAckParameter6(unsigned short senderHandle, unsigned value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 5, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(5) && result)
            session->m_startMask.set(5);
    }
    return result;
}

int CNavigationPropertydf3::setStartAckParameter7(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 6, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(6) && result)
            session->m_startMask.set(6);
    }
    return result;
}

int CNavigationPropertyfcd::setStartAckParameter1(unsigned short senderHandle, const CHBString &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaString *text = static_cast<CHBParaString *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValueString(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationPropertyf70::setStartAckParameter1(unsigned short senderHandle, unsigned short value)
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

int CNavigationPropertyf70::setStartAckParameter2(unsigned short senderHandle, unsigned short value)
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

int CNavigationPropertyf70::setStartAckParameter3(unsigned short senderHandle, unsigned char value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 2, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(2) && result)
            session->m_startMask.set(2);
    }
    return result;
}

int CNavigationPropertyf70::setStartAckParameter4(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 3, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CNavigationPropertyf7a::setStartAckParameter1(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 0, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(0) && result)
            session->m_startMask.set(0);
    }
    return result;
}

int CNavigationPropertyf7a::setStartAckParameter2(unsigned short senderHandle, int value)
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

int CNavigationPropertyf7a::setStartAckParameter3(unsigned short senderHandle, int value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 2, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(2) && result)
            session->m_startMask.set(2);
    }
    return result;
}

int CNavigationPropertyf7a::setStartAckParameter4(unsigned short senderHandle, unsigned char value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *number = static_cast<CHBParaNumber *>(parameter(senderHandle, 3, OPTYPE_STARTACK, &session));
    if (number && session) {
        result = number->set(value);
        if (!session->m_startMask.isSet(3) && result)
            session->m_startMask.set(3);
    }
    return result;
}

int CNavigationPropertyf7a::setStartAckParameter5(unsigned short senderHandle, const CHBMessageStream &value)
{
    int result = 0;
    CHBMethodSession *session = 0;
    CHBParaStream *text = static_cast<CHBParaStream *>(parameter(senderHandle, 4, OPTYPE_STARTACK, &session));
    if (text && session) {
        result = text->setValue(value);
        if (!session->m_startMask.isSet(4) && result)
            session->m_startMask.set(4);
    }
    return result;
}

int CNavigationView16::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(1)) {
            m_statusMask.set(1);
            result = 1;
        }
    }
    return result;
}

int CNavigationFunctionC43::setParameter1(int value)
{
    int result = 0;
    if (m_parameter1.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavigationFunctionF47::setParameter1(int value)
{
    int result = 0;
    if (m_parameter1.set(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}
