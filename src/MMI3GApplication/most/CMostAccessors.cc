/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x099e995c .LC1=0x099ea66c .LC2=0x099ecc3c */
class CGRPMJob;
class CHBArrayPropertyList;
class CHBArrayPropertyListCount;
class CHBFunctionProperty;
class CHBLogFuncBase;
class CHBMMIStorage;
class CHBMOSTFunctionBlock;
class CHBMOSTFunctionBlockCount;
class CHBParaStream;
class CHBParaString;
class CNvidiaChannel;
class CSyncDevice;
class CscpObjectPushApi;
class CscpObjectPushApiItem;
class CscpObjectPushApiItem2;
class Ctemicphoneapi;
class CtemicphoneapiItem;
class CtemicphoneapiItem2;
class Ctemicphonebookapi;
class CtemicphonebookapiItem;
class CtemicphonebookapiItem2;

class CHBMMIStorage {
public:
    bool isEqual(CHBMMIStorage *other) __asm__("FUN_0805ea34");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHBArrayPropertyListCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CHBArrayPropertyList {
public:
    int count() __asm__("FUN_0808ed20");

    int m_0[23];
    CHBArrayPropertyListCount m_92;
};

class CHBMOSTFunctionBlockCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CHBMOSTFunctionBlock {
public:
    int methodCount() __asm__("FUN_0808f030");

    int m_0[30];
    CHBMOSTFunctionBlockCount m_120;
};

class CHBParaStream {
public:
    bool vf1c() __asm__("FUN_0809be00");

    int m_0;
    int m_4;
};

class CHBFunctionProperty {
public:
    bool type() __asm__("FUN_080a02cc");
};

class CNvidiaChannel {
public:
    int isOpen() const __asm__("FUN_08739e38");

    int m_0;
};

class CHBParaString {
public:
    bool vf1c() __asm__("FUN_08c57194");

    int m_0;
    int m_4;
};

class CHBLogFuncBase {
public:
    int supports(int flags) const __asm__("FUN_08c6d424");

    int m_0[7];
    int m_28;
};

class CSyncDevice {
public:
    int isReady() const __asm__("FUN_0903bef0");

    int m_0[5];
    int m_20;
};

class CGRPMJob {
public:
    int isAllocated() const __asm__("FUN_09043b4c");

    int m_0[4];
    int m_16;
};

class CscpObjectPushApi {
public:
    const char *name() __asm__("FUN_0922eb58");

    int m_0[37];
    CscpObjectPushApiItem *m_148;
};

class CscpObjectPushApiItem {
public:
    CscpObjectPushApiItem2 *m_0;
};

class CscpObjectPushApiItem2 {
public:
    int m_0[4];
    char m_16;
    char m_17;
};

class Ctemicphonebookapi {
public:
    const char *name() __asm__("FUN_09230704");

    int m_0[37];
    CtemicphonebookapiItem *m_148;
};

class CtemicphonebookapiItem {
public:
    CtemicphonebookapiItem2 *m_0;
};

class CtemicphonebookapiItem2 {
public:
    int m_0[4];
    char m_16;
    char m_17;
};

class Ctemicphoneapi {
public:
    const char *name() __asm__("FUN_092337a4");

    int m_0[37];
    CtemicphoneapiItem *m_148;
};

class CtemicphoneapiItem {
public:
    CtemicphoneapiItem2 *m_0;
};

class CtemicphoneapiItem2 {
public:
    int m_0[4];
    char m_16;
    char m_17;
};

bool CHBMMIStorage::isEqual(CHBMMIStorage *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12;
}

int CHBArrayPropertyList::count()
{
    return m_92.value();
}

int CHBMOSTFunctionBlock::methodCount()
{
    return m_120.value();
}

bool CHBParaStream::vf1c()
{
    bool result = false;
    if (!m_4)
        result = true;
    return result;
}

bool CHBFunctionProperty::type()
{
    return true;
}

int CNvidiaChannel::isOpen() const
{
    return m_0 > 0;
}

bool CHBParaString::vf1c()
{
    bool result = false;
    if (!m_4)
        result = true;
    return result;
}

int CHBLogFuncBase::supports(int flags) const
{
    return (m_28 & flags) == flags;
}

int CSyncDevice::isReady() const
{
    return m_20 == 3;
}

int CGRPMJob::isAllocated() const
{
    return m_16 > 2;
}

const char *CscpObjectPushApi::name()
{
    return !m_148 ? "OBJECTPUSH_UNKNOWN" : &m_148->m_0->m_17;
}

const char *Ctemicphonebookapi::name()
{
    return !m_148 ? "PHONEBOOK_UNKNOWN" : &m_148->m_0->m_17;
}

const char *Ctemicphoneapi::name()
{
    return !m_148 ? "PHONE_UNKNOWN" : &m_148->m_0->m_17;
}
