/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSGMicrophone13setParameter1Eh=0x089c643c _ZN18CTelMutingFunction9setSourceEh=0x0840d0bc _ZN19CBluetoothMethod2217prepareEv=0x08ff3028 _ZN19CBluetoothMethodc017prepareEv=0x08ff60a0 _ZN19CBluetoothMethodc027prepareEv=0x08ff6430 _ZN21CBluetoothRequestBase13setParameter1ERK16CHBMessageStream=0x08f825c0 _ZN22CMicrophoneFunctionc007prepareEv=0x090042b4 _ZN34CNavExSpeechLanguageLogdevFunction13setParameter1Ei=0x08da0540 */
#include "../most/CMostRequestFunction.h"

class CTelMutingFunction : public CMostPropertyRequest {
public:
    int setSource(unsigned char source);

private:
    CHBParaNumber m_source;
};

int CTelMutingFunction::setSource(unsigned char source)
{
    int changed = m_source.set(source);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

class CSGMicrophone : public CMostPropertyRequest {
public:
    int setParameter1(unsigned char value);

private:
    CHBParaNumber m_parameter1;
};

int CSGMicrophone::setParameter1(unsigned char value)
{
    int changed = m_parameter1.set(value);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

class CNavExSpeechLanguageLogdevFunction : public CMostPropertyRequest {
public:
    int setParameter1(int value);

private:
    CHBParaNumber m_parameter1;
};

int CNavExSpeechLanguageLogdevFunction::setParameter1(int value)
{
    int changed = m_parameter1.set((unsigned char)value);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CBluetoothRequestBase : public CMostPropertyRequest {
public:
    int setParameter1(const CHBMessageStream &value);

private:
    int m_424[12];
    CHBParaStream m_parameter1;
};

int CBluetoothRequestBase::setParameter1(const CHBMessageStream &value)
{
    int changed = m_parameter1.set(value);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CBluetoothMethod221 : public CMostMethodRequest {
public:
    int prepare();
};

int CBluetoothMethod221::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CBluetoothMethodc01 : public CMostMethodRequest {
public:
    int prepare();
};

int CBluetoothMethodc01::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CBluetoothMethodc02 : public CMostMethodRequest {
public:
    int prepare();
};

int CBluetoothMethodc02::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CMicrophoneFunctionc00 : public CMostMethodRequest {
public:
    int prepare();
};

int CMicrophoneFunctionc00::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}
