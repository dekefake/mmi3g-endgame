/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDisplayBaseC1EP5SData=0x085ef144 _ZN6SData8C1ERK6SData2RK6SData3=0x085e757c _ZN6SData9C1ERK6SData6RK6SData7=0x085ee2ac _ZN7SData10C1ERKS_=0x085eeff0 _ZN7SData11C1ERKS_=0x085ee558 */
class SData2;
class SData3;
class SData6;
class SData7;
class SData;

class CDisplay {
public:
    int set(const SData3 *) __asm__("FUN_085ef92c");

    char m_data[4];
};

class SData8 {
public:
    SData8(const SData2 &object, const SData3 &object2);

    int m_0;
    CDisplay m_4;
};

class CDisplayableSettings {
public:
    int set2(const SData7 *) __asm__("FUN_085f0268");

    char m_data[4];
};

class SData9 {
public:
    SData9(const SData6 &object, const SData7 &object2);

    int m_0;
    CDisplayableSettings m_4;
};

class SData10 {
public:
    SData10(const SData10 &other);
    ~SData10();

    char m_data0[56];
};

class SData11 {
public:
    SData11(const SData11 &other);
    ~SData11();

    char m_data[4];
};

class CDisplayBase {
public:
    CDisplayBase(SData *data);

    SData10 m_0;
    int m_56;
    SData11 m_60;
};

class SData2 {
public:
    int m_0;
};

class SData12 {
public:
    int update(int) __asm__("FUN_085edc80");

    char m_data[4];
};

class SData4 {
public:
    int m_0;
    SData12 m_4;
};

class SData5 {
public:
    int m_0;
};

class SData6 {
public:
    int m_0;
};

class SData {
public:
    SData10 m_0;
    int m_56;
    SData11 m_60;
};

void initDiagTempBuf(SData4 *object, SData5 *object2, int value) __asm__("FUN_085e7624");

SData8::SData8(const SData2 &object, const SData3 &object2)
    : m_0(object.m_0)
{
    m_4.set(&object2);
}

void initDiagTempBuf(SData4 *object, SData5 *object2, int value)
{
    object->m_0 = object2->m_0;
    object->m_4.update(value);
}

SData9::SData9(const SData6 &object, const SData7 &object2)
    : m_0(object.m_0)
{
    m_4.set2(&object2);
}

CDisplayBase::CDisplayBase(SData *data)
    : m_0(data->m_0), m_56(data->m_56), m_60(data->m_60)
{
}
