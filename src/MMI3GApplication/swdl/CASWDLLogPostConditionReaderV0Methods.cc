/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLLogPostConditionReaderV0 {
public:
    void vf48(int value) __asm__("FUN_08695704");
    void vf4c(int value) __asm__("FUN_08695716");

    int m_0[20];
    int m_80;
    int m_84;
};

class CASWDLLogPostConditionReaderV1 {
public:
    void vf48(int value) __asm__("FUN_0869292c");
    void vf4c(int value) __asm__("FUN_0869293e");

    int m_0[20];
    int m_80;
    int m_84;
};

class CASWDLLogPreConditionReaderV1 {
public:
    void vf0c(int value) __asm__("FUN_0868d828");

    int m_0;
    signed char m_4;
};

void CASWDLLogPreConditionReaderV1::vf0c(int value)
{
    m_4 = value;
}

void CASWDLLogPostConditionReaderV1::vf48(int value)
{
    m_80 = value;
}

void CASWDLLogPostConditionReaderV1::vf4c(int value)
{
    m_84 = value;
}

void CASWDLLogPostConditionReaderV0::vf48(int value)
{
    m_80 = value;
}

void CASWDLLogPostConditionReaderV0::vf4c(int value)
{
    m_84 = value;
}
