/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"
#include "CHBParaString.h"

#pragma interface

class CRBLogBlockRequest {
public:
    int setNumber(unsigned char number) __asm__("FUN_086cdc08");
    int setOffset(int offset) __asm__("FUN_086cdc48");
    int setSize(int size) __asm__("FUN_086cdc8c");
    int setId(unsigned short id) __asm__("FUN_086cdcd0");
    int setFlags(unsigned char flags) __asm__("FUN_086cdd10");
    int setData(const CHBMessageStream &data) __asm__("FUN_086cdd50");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaStream m_data;
    CHBParaNumber m_flags;
    char m_516[24];
    CHBParaNumber m_size;
    char m_564[24];
    CHBParaNumber m_id;
    CHBParaNumber m_number;
    char m_636[48];
    CHBParaNumber m_offset;
};

int CRBLogBlockRequest::setNumber(unsigned char number)
{
    int isSet = m_number.set(number);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CRBLogBlockRequest::setOffset(int offset)
{
    int isSet = m_offset.set((unsigned char)offset);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

int CRBLogBlockRequest::setSize(int size)
{
    int isSet = m_size.set((unsigned char)size);
    if (isSet)
        m_mask.set(3);
    return isSet;
}

int CRBLogBlockRequest::setId(unsigned short id)
{
    int isSet = m_id.set(id);
    if (isSet)
        m_mask.set(4);
    return isSet;
}

int CRBLogBlockRequest::setFlags(unsigned char flags)
{
    int isSet = m_flags.set(flags);
    if (isSet)
        m_mask.set(5);
    return isSet;
}

int CRBLogBlockRequest::setData(const CHBMessageStream &data)
{
    int isSet = m_data.setValueStream(&data);
    if (isSet)
        m_mask.set(6);
    return isSet;
}

class CRBLogTextRequest {
public:
    int setName(const CHBString &name) __asm__("FUN_086cddd0");
    int setResult(int result) __asm__("FUN_086cde10");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[60];
    CHBParaNumber m_result;
    char m_472[24];
    CHBParaString m_name;
};

int CRBLogTextRequest::setName(const CHBString &name)
{
    int isSet = m_name.setValueString(name);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CRBLogTextRequest::setResult(int result)
{
    int isSet = m_result.set((unsigned char)result);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

class CRBLogStateRequest {
public:
    int setName(const CHBString &name) __asm__("FUN_086cde54");
    int setNumber(unsigned char number) __asm__("FUN_086cde94");
    int setState(int state) __asm__("FUN_086cded4");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaString m_name;
    CHBParaNumber m_number;
    CHBParaNumber m_state;
};

int CRBLogStateRequest::setName(const CHBString &name)
{
    int isSet = m_name.setValueString(name);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CRBLogStateRequest::setNumber(unsigned char number)
{
    int isSet = m_number.set(number);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CRBLogStateRequest::setState(int state)
{
    int isSet = m_state.set((unsigned char)state);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CRBLogDataRequest {
public:
    int setHandle(unsigned char handle) __asm__("FUN_086cdfb0");
    int setSize(int size) __asm__("FUN_086ce008");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_handle;
    char m_456[92];
    CHBParaNumber m_size;
};

int CRBLogDataRequest::setHandle(unsigned char handle)
{
    int isChanged = m_handle.set(handle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CRBLogDataRequest::setSize(int size)
{
    int isChanged = m_size.set(size);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CRBLogBlockStatus {
public:
    int setHandle(unsigned char handle) __asm__("FUN_086ce060");
    int setSize(int size) __asm__("FUN_086ce0b8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_handle;
    char m_456[92];
    CHBParaNumber m_size;
};

int CRBLogBlockStatus::setHandle(unsigned char handle)
{
    int isChanged = m_handle.set(handle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CRBLogBlockStatus::setSize(int size)
{
    int isChanged = m_size.set(size);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CRBLogModuleRequest {
public:
    int setName(const CHBString &name) __asm__("FUN_086ce110");
    int setDevice(const CHBString &device) __asm__("FUN_086ce150");
    int setNumber(unsigned char number) __asm__("FUN_086ce190");
    int setVersion(const CHBString &version) __asm__("FUN_086ce1d0");
    int setState(const CHBString &state) __asm__("FUN_086ce210");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaString m_device;
    char m_472[24];
    CHBParaString m_version;
    CHBParaNumber m_number;
    char m_568[24];
    CHBParaString m_state;
    CHBParaString m_name;
};

int CRBLogModuleRequest::setName(const CHBString &name)
{
    int isSet = m_name.setValueString(name);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CRBLogModuleRequest::setDevice(const CHBString &device)
{
    int isSet = m_device.setValueString(device);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CRBLogModuleRequest::setNumber(unsigned char number)
{
    int isSet = m_number.set(number);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

int CRBLogModuleRequest::setVersion(const CHBString &version)
{
    int isSet = m_version.setValueString(version);
    if (isSet)
        m_mask.set(3);
    return isSet;
}

int CRBLogModuleRequest::setState(const CHBString &state)
{
    int isSet = m_state.setValueString(state);
    if (isSet)
        m_mask.set(4);
    return isSet;
}

class CRBLogRegisterRequest {
public:
    int setState(int state) __asm__("FUN_086ce250");
    int setInstance(unsigned short instance) __asm__("FUN_086ce294");
    int setData(const CHBMessageStream &data) __asm__("FUN_086ce2d4");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[84];
    CHBParaStream m_data;
    CHBParaNumber m_state;
    char m_564[24];
    CHBParaNumber m_instance;
};

int CRBLogRegisterRequest::setState(int state)
{
    int isSet = m_state.set((unsigned char)state);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CRBLogRegisterRequest::setInstance(unsigned short instance)
{
    int isSet = m_instance.set(instance);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CRBLogRegisterRequest::setData(const CHBMessageStream &data)
{
    int isSet = m_data.setValueStream(&data);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CRBLogApplicationRequest {
public:
    int setName(const CHBString &name) __asm__("FUN_086ce314");
    int setNumber(unsigned char number) __asm__("FUN_086ce3c4");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[184];
    CHBParaNumber m_number;
    char m_552[72];
    CHBParaString m_name;
};

int CRBLogApplicationRequest::setName(const CHBString &name)
{
    int isChanged = m_name.setValueString(name);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CRBLogApplicationRequest::setNumber(unsigned char number)
{
    int isChanged = m_number.set(number);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CRBLogResultRequest {
public:
    int setName(const CHBString &name) __asm__("FUN_086ce474");
    int setNumber(unsigned char number) __asm__("FUN_086ce524");
    int setResult(int result) __asm__("FUN_086ce57c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[112];
    CHBParaNumber m_result;
    char m_480[72];
    CHBParaNumber m_number;
    char m_576[24];
    CHBParaString m_name;
};

int CRBLogResultRequest::setName(const CHBString &name)
{
    int isChanged = m_name.setValueString(name);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CRBLogResultRequest::setNumber(unsigned char number)
{
    int isChanged = m_number.set(number);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CRBLogResultRequest::setResult(int result)
{
    int isChanged = m_result.set((unsigned char)result);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

class CRBLogTrainRequest {
public:
    int setReceiver(int receiver) __asm__("FUN_086ce614");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[132];
    CHBParaNumber m_receiver;
};

int CRBLogTrainRequest::setReceiver(int receiver)
{
    int isSet = m_receiver.set((unsigned char)receiver);
    if (isSet)
        m_mask.set(0);
    return isSet;
}
