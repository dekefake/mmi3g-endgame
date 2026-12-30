/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropSingle.h"
#include "CHBFunctionPropUnclassified.h"
#include "CHBParaNumber.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"

class CNavFunction439 : public CHBFunctionPropUnclassified {
public:
    CNavFunction439();
    virtual ~CNavFunction439();
    int setParameter1(unsigned char value) __asm__("FUN_08df839c");

    CHBParaNumber m_parameter1;
};

class CNavFunction242 : public CHBFunctionPropUnclassified {
public:
    CNavFunction242();
    virtual ~CNavFunction242();
    int setParameter1(unsigned char value) __asm__("FUN_08dfa9fc");

    CHBParaNumber m_parameter1;
};

class CNavFunction477 : public CHBFunctionPropUnclassified {
public:
    CNavFunction477();
    virtual ~CNavFunction477();
    int setParameter1(unsigned char value) __asm__("FUN_08e04e90");

    CHBParaNumber m_parameter1;
};

class CNavFunction27b : public CHBFunctionPropSingle {
public:
    CNavFunction27b();
    virtual ~CNavFunction27b();
    int setParameter1(const CHBString &value) __asm__("FUN_08e05988");

    CHBParaString m_parameter1;
};

class CNavFunction47b : public CHBFunctionPropSingle {
public:
    CNavFunction47b();
    virtual ~CNavFunction47b();
    int setParameter1(const CHBString &value) __asm__("FUN_08e05b3c");

    CHBParaString m_parameter1;
};

class CNavFunction27c : public CHBFunctionPropSingle {
public:
    CNavFunction27c();
    virtual ~CNavFunction27c();
    int setParameter1(const CHBString &value) __asm__("FUN_08e05cf0");

    CHBParaString m_parameter1;
};

class CNavFunction47d : public CHBFunctionPropSingle {
public:
    CNavFunction47d();
    virtual ~CNavFunction47d();
    int setParameter1(const CHBString &value) __asm__("FUN_08e05ea4");

    CHBParaString m_parameter1;
};

class CNavFunction47f : public CHBFunctionPropUnclassified {
public:
    CNavFunction47f();
    virtual ~CNavFunction47f();
    int setParameter1(const CHBMessageStream *value) __asm__("FUN_08e06064");

    CHBParaStream m_parameter1;
};

class CNavFunctiond7e : public CHBFunctionPropUnclassified {
public:
    CNavFunctiond7e();
    virtual ~CNavFunctiond7e();
    int setParameter1(const CHBMessageStream *value) __asm__("FUN_08e06224");

    CHBParaStream m_parameter1;
};

class CNavFunctionf7f : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf7f();
    virtual ~CNavFunctionf7f();
    int setParameter1(int value) __asm__("FUN_08e0698c");
    int setParameter2(int value) __asm__("FUN_08e069e4");
    int setParameter3(int value) __asm__("FUN_08e06a3c");
    int setParameter4(unsigned value) __asm__("FUN_08e06a94");

    CHBParaNumber m_parameter1;
    CHBParaNumber m_parameter2;
    CHBParaNumber m_parameter3;
    CHBParaNumber m_parameter4;
};

class CNavSpeechStatusFunction : public CHBFunctionPropUnclassified {
public:
    CNavSpeechStatusFunction();
    virtual ~CNavSpeechStatusFunction();
    int setParameter1(unsigned char value) __asm__("FUN_08e07678");
    int setParameter2(unsigned char value) __asm__("FUN_08e076d0");

    CHBParaNumber m_parameter1;
    CHBParaNumber m_parameter2;
};

class CNavFunctione20 : public CHBFunctionPropUnclassified {
public:
    CNavFunctione20();
    virtual ~CNavFunctione20();
    int setParameter1(const CHBMessageStream *value) __asm__("FUN_08e09b78");

    CHBParaStream m_parameter1;
};

class CNavFunctionf8d : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf8d();
    virtual ~CNavFunctionf8d();
    int setParameter1(const CHBString &value) __asm__("FUN_08e0b6f0");

    CHBParaString m_parameter1;
};

class CNavFunctionf9a : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf9a();
    virtual ~CNavFunctionf9a();
    int setParameter1(const CHBString &value) __asm__("FUN_08e0f13c");

    CHBParaString m_parameter1;
};

class CNavFunctionf9b : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf9b();
    virtual ~CNavFunctionf9b();
    int setParameter1(const CHBString &value) __asm__("FUN_08e0f3d0");

    CHBParaString m_parameter1;
};

class CNavFunctiond3d : public CHBFunctionPropUnclassified {
public:
    CNavFunctiond3d();
    virtual ~CNavFunctiond3d();
    int setParameter1(const CHBString &value) __asm__("FUN_08e12704");
    int setParameter2(const CHBString &value) __asm__("FUN_08e1275c");

    int m_332[30];
    CHBParaString m_parameter1;
    CHBParaString m_parameter2;
};

class CNavSegmentsCancelFunction : public CHBFunctionPropUnclassified {
public:
    CNavSegmentsCancelFunction();
    virtual ~CNavSegmentsCancelFunction();
    int setParameter1(unsigned short value) __asm__("FUN_08e14178");
    int setParameter2(int value) __asm__("FUN_08e141d0");
    int setParameter3(int value) __asm__("FUN_08e14228");

    CHBParaNumber m_parameter1;
    CHBParaNumber m_parameter2;
    CHBParaNumber m_parameter3;
};

class CNavFunctionf4d : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf4d();
    virtual ~CNavFunctionf4d();
    int setParameter1(const CHBString &value) __asm__("FUN_08e195e4");

    int m_332[18];
    CHBParaString m_parameter1;
};

class CNavFunctionf7e : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf7e();
    virtual ~CNavFunctionf7e();
    int setParameter1(const CHBMessageStream *value) __asm__("FUN_08e1b0cc");

    CHBParaStream m_parameter1;
};

int CNavFunction439::setParameter1(unsigned char value)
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

int CNavFunction242::setParameter1(unsigned char value)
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

int CNavFunction477::setParameter1(unsigned char value)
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

int CNavFunction27b::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunction47b::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunction27c::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunction47d::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunction47f::setParameter1(const CHBMessageStream *value)
{
    int result = 0;
    if (m_parameter1.setValueStream(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunctiond7e::setParameter1(const CHBMessageStream *value)
{
    int result = 0;
    if (m_parameter1.setValueStream(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf7f::setParameter1(int value)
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

int CNavFunctionf7f::setParameter2(int value)
{
    int result = 0;
    if (m_parameter2.set(value)) {
        if (!m_statusMask.isSet(1)) {
            m_statusMask.set(1);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf7f::setParameter3(int value)
{
    int result = 0;
    if (m_parameter3.set(value)) {
        if (!m_statusMask.isSet(2)) {
            m_statusMask.set(2);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf7f::setParameter4(unsigned value)
{
    int result = 0;
    if (m_parameter4.set(value)) {
        if (!m_statusMask.isSet(3)) {
            m_statusMask.set(3);
            result = 1;
        }
    }
    return result;
}

int CNavSpeechStatusFunction::setParameter1(unsigned char value)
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

int CNavSpeechStatusFunction::setParameter2(unsigned char value)
{
    int result = 0;
    if (m_parameter2.set(value)) {
        if (!m_statusMask.isSet(1)) {
            m_statusMask.set(1);
            result = 1;
        }
    }
    return result;
}

int CNavFunctione20::setParameter1(const CHBMessageStream *value)
{
    int result = 0;
    if (m_parameter1.setValueStream(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf8d::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf9a::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf9b::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}

int CNavFunctiond3d::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(5)) {
            m_statusMask.set(5);
            result = 1;
        }
    }
    return result;
}

int CNavFunctiond3d::setParameter2(const CHBString &value)
{
    int result = 0;
    if (m_parameter2.setValueString(value)) {
        if (!m_statusMask.isSet(6)) {
            m_statusMask.set(6);
            result = 1;
        }
    }
    return result;
}

int CNavSegmentsCancelFunction::setParameter1(unsigned short value)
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

int CNavSegmentsCancelFunction::setParameter2(int value)
{
    int result = 0;
    if (m_parameter2.set(value)) {
        if (!m_statusMask.isSet(1)) {
            m_statusMask.set(1);
            result = 1;
        }
    }
    return result;
}

int CNavSegmentsCancelFunction::setParameter3(int value)
{
    int result = 0;
    if (m_parameter3.set(value)) {
        if (!m_statusMask.isSet(2)) {
            m_statusMask.set(2);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf4d::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(3)) {
            m_statusMask.set(3);
            result = 1;
        }
    }
    return result;
}

int CNavFunctionf7e::setParameter1(const CHBMessageStream *value)
{
    int result = 0;
    if (m_parameter1.setValueStream(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}
