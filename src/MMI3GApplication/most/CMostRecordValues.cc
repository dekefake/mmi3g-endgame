/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBParaRecord;

class CHBParaValue {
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
    virtual int value();
};

class CNavigationProperty275 {
public:
    int field1(int index) __asm__("FUN_0818d1cc");
    int field2(int index) __asm__("FUN_0818dfd8");

private:
    CHBParaValue *parameterAt(int index, int field, int type, CHBParaRecord **record) __asm__("FUN_08c65998");
};

int CNavigationProperty275::field1(int index)
{
    int result = 0;
    CHBParaRecord *record = 0;
    CHBParaValue *parameter = parameterAt(index, 1, 13, &record);
    if (parameter && record)
        result = parameter->value();
    return result;
}

int CNavigationProperty275::field2(int index)
{
    int result = 0;
    CHBParaRecord *record = 0;
    CHBParaValue *parameter = parameterAt(index, 2, 13, &record);
    if (parameter && record)
        result = parameter->value();
    return result;
}
