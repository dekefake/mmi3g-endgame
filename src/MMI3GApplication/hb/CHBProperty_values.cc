/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo writeParametersTrace __asm__("d_09a6ba64");
extern const CHBTraceInfo timerStatusTrace __asm__("d_09a6b8c0");
extern const char parameterErrorFormat[] __asm__("s_093d8e38");
extern const char timerCountFormat[] __asm__("s_093d7ab8");
extern const char highestTimerCountFormat[] __asm__("s_093d7aec");

struct CMostPayload;

class CHBParameter {
public:
    virtual ~CHBParameter();
    virtual void slot2();
    virtual void slot3();
    virtual int write(CMostPayload *payload);
};

class CHBParameterList {
public:
    int count() const __asm__("FUN_0809e080");
    CHBParameter *at(int index) const __asm__("FUN_0809e138");
};

class CHBEnumProperty {
public:
    int setValue(int value) __asm__("FUN_0809e690");

private:
    void setPending(int isPending) __asm__("FUN_0809e25a");
    int isValid() const __asm__("FUN_0809e2c0");
    void setValid(int isValid) __asm__("FUN_0809e2de");
    void setChanged(int isChanged) __asm__("FUN_0809e320");

    int m_0;
    int m_error;
    int m_8[2];
    int m_value;
};

class CHBMethod {
public:
    void write(CMostPayload *payload, const CHBParameterList *parameters) __asm__("FUN_0809ede8");
};

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
};

extern CHBMutex timerMutex __asm__("d_09a6b89c");
extern unsigned timerCount __asm__("d_09a31898");
extern unsigned highestTimerCount __asm__("d_09a3189c");

int traceTimerStatus() __asm__("FUN_0809489c");

int traceTimerStatus()
{
    CHBTrace trace(&timerStatusTrace);
    timerMutex.lock();
    unsigned count = timerCount;
    unsigned highest = highestTimerCount;
    timerMutex.unlock();
    trace.info(timerCountFormat, count);
    trace.info(highestTimerCountFormat, highest);
    return 0;
}

int CHBEnumProperty::setValue(int value)
{
    int previous = m_value;
    m_value = value;
    setPending(0);
    setValid(1);
    if (previous != m_value || !isValid())
        setChanged(1);
    m_error = 0;
    return 1;
}

void CHBMethod::write(CMostPayload *payload, const CHBParameterList *parameters)
{
    CHBTrace trace(&writeParametersTrace);
    for (int i = 0; i < parameters->count(); i++) {
        if (!parameters->at(i)->write(payload))
            trace.error(parameterErrorFormat, i);
    }
}
