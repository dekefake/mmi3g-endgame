/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencyDataSetIndexBaseData {
public:
    int vf10(int &value) __asm__("FUN_0851fb68");

    int m_0;
};

class CPersistencyDataSetIndexBase {
public:
    void vf10(int &value) __asm__("FUN_0851fbe4");

    int m_0[18];
    CPersistencyDataSetIndexBaseData m_72;
};

class CPersistencyDataSetStreamsBaseData {
public:
    int vf10(int &value) __asm__("FUN_0851fabc");

    int m_0;
};

class CPersistencyDataSetStreamsBase {
public:
    void vf10(int &value) __asm__("FUN_0851fb48");

    int m_0[18];
    CPersistencyDataSetStreamsBaseData m_72;
};

void CPersistencyDataSetStreamsBase::vf10(int &value)
{
    value = m_72.vf10(value);
}

void CPersistencyDataSetIndexBase::vf10(int &value)
{
    value = m_72.vf10(value);
}
