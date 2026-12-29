/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CHBParameterRecordC1Ev=0x080a17bc _ZN18CHBParameterRecordD1Ev=0x080a17d8 */

#pragma interface

class CHBListParameter {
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
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual int value();
};

class CHBNumberParameter {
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
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual int value();
};

class CHBUnsignedParameter {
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
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual int value();
};

class CHBIndexedParameter {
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
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual int value(int kind);
};

class CHBParameterRecord {
public:
    CHBParameterRecord();
    ~CHBParameterRecord();

    int m_0[5];
};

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

class CMostRecordFunction {
public:
    void *parameterAt(int index, int field) __asm__("FUN_08c5dddc");
    int field5(int index) __asm__("FUN_084ebe44");
    int field6(int index) __asm__("FUN_084ebe78");
    int field7(int index) __asm__("FUN_084ebeac");
    int field8(int index) __asm__("FUN_084ebee0");
    int field9(int index) __asm__("FUN_084eda20");
    int field4(int index) __asm__("FUN_084eda7c");
    static int noValue() __asm__("FUN_08c57b9c");
    int field3(int index) __asm__("FUN_084edad8");
    int field1(int index) __asm__("FUN_084edb40");
};

int CMostRecordFunction::field5(int index)
{
    int value = 0;
    CHBListParameter *parameter = (CHBListParameter *)parameterAt(index, 5);
    if (parameter)
        value = parameter->value();
    return value;
}

int CMostRecordFunction::field6(int index)
{
    int value = 0;
    CHBNumberParameter *parameter = (CHBNumberParameter *)parameterAt(index, 6);
    if (parameter)
        value = parameter->value();
    return value;
}

int CMostRecordFunction::field7(int index)
{
    int value = 0;
    CHBUnsignedParameter *parameter = (CHBUnsignedParameter *)parameterAt(index, 7);
    if (parameter)
        value = parameter->value();
    return value;
}

int CMostRecordFunction::field8(int index)
{
    int value = 0;
    CHBIndexedParameter *parameter = (CHBIndexedParameter *)parameterAt(index, 8);
    if (parameter)
        value = parameter->value(2);
    return value;
}

int CMostRecordFunction::field9(int index)
{
    int value = 0;
    CHBParameterRecord record;
    CHBNumberParameter *parameter = (CHBNumberParameter *)parameterAt(index, 9);
    if (parameter)
        value = parameter->value();
    return value;
}

int CMostRecordFunction::field4(int index)
{
    int value = 0;
    CHBParameterRecord record;
    CHBNumberParameter *parameter = (CHBNumberParameter *)parameterAt(index, 4);
    if (parameter)
        value = parameter->value();
    return value;
}

int CMostRecordFunction::field3(int index)
{
    CHBParameterRecord record;
    CHBTextParameter *parameter = (CHBTextParameter *)parameterAt(index, 3);
    if (parameter)
        return parameter->value();
    return noValue();
}

int CMostRecordFunction::field1(int index)
{
    int value = 0;
    CHBParameterRecord record;
    CHBNumberParameter *parameter = (CHBNumberParameter *)parameterAt(index, 1);
    if (parameter)
        value = parameter->value();
    return value;
}
