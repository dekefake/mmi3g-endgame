/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CHBParameterRecordC1Ev=0x080a17bc _ZN18CHBParameterRecordD1Ev=0x080a17d8 */

#pragma interface

class CHBTextParameter {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual int value();
};

class CHBParameterRecord {
public:
    CHBParameterRecord();
    ~CHBParameterRecord();

    int m_0[5];
};

class CTunerRecordFunction {
public:
    void *parameterAt(int index, int field) __asm__("FUN_08c5dddc");
    static int noValue() __asm__("FUN_08c57b9c");
    int field12(int index) __asm__("FUN_091fd74c");
    int field11(int index) __asm__("FUN_091fd7b4");
    int field10(int index) __asm__("FUN_091fd81c");
    void *defaultParameterAt(int index, int field) __asm__("FUN_08c5e1f0");
    int field2(int index) __asm__("FUN_091fd884");
    int field7(int index) __asm__("FUN_091fd8ec");
    int field6(int index) __asm__("FUN_091fd954");
    int field5(int index) __asm__("FUN_091fd9bc");
    int field4(int index) __asm__("FUN_091fda24");
    int field9(int index) __asm__("FUN_091fdae8");
    int field72(int index) __asm__("FUN_091fdb50");
    int field62(int index) __asm__("FUN_091fdbb8");
    int field52(int index) __asm__("FUN_091fdc20");
};

int CTunerRecordFunction::field12(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 12);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field11(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 11);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field10(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 10);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field2(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)defaultParameterAt(index, 2);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field7(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 7);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field6(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 6);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field5(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 5);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field4(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)defaultParameterAt(index, 4);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field9(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)defaultParameterAt(index, 9);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field72(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)defaultParameterAt(index, 7);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field62(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)defaultParameterAt(index, 6);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CTunerRecordFunction::field52(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)defaultParameterAt(index, 5);
    if (parameter)
        return parameter->value();
    return noValue();
}
