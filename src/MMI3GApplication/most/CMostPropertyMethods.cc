/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFollowingMasterDevice;
class CHBFunctionBlock;

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CAmpStreamProperty {
public:
    int value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CHBFunctionBase {
public:
    CHBFunctionBlock *block() const __asm__("FUN_0809940c");

    int m_0[22];
    CHBFunctionBlock *m_block;
};

class CMostEchoProperty {
public:
    void setResult(int result, int value) __asm__("FUN_08099cfe");
    unsigned char getState() __asm__("FUN_0874d764");
    int getData() __asm__("FUN_0874d780");

    int m_0[27];
    int m_108;
    int m_112;
    int m_116[60];
    CAmpParameter m_state;
    int m_360[5];
    CAmpStreamProperty m_data;
};

class CMostProperty {
public:
    void setTarget(int target) __asm__("FUN_08099c64");
    unsigned short functionId() const __asm__("FUN_08186e88");
    void setFblock(CFollowingMasterDevice *fblock) __asm__("FUN_08186e9c");
    void reset() __asm__("FUN_08741d84");

    int m_0[6];
    unsigned short m_functionId;
    short m_26[27];
    int m_80;
    int m_84[2];
    int m_92;
    int m_96;
    int m_100[18];
    CFollowingMasterDevice *m_fblock;
};

CHBFunctionBlock *CHBFunctionBase::block() const
{
    return m_block;
}

void CMostProperty::setTarget(int target)
{
    m_92 = 1;
    m_96 = target;
}

void CMostEchoProperty::setResult(int result, int value)
{
    m_112 = result;
    m_108 = value;
}

unsigned short CMostProperty::functionId() const
{
    return m_functionId;
}

void CMostProperty::setFblock(CFollowingMasterDevice *fblock)
{
    m_fblock = fblock;
}

void CMostProperty::reset()
{
    m_80 = 0;
}

unsigned char CMostEchoProperty::getState()
{
    return m_state.rawByteValue();
}

int CMostEchoProperty::getData()
{
    return m_data.value();
}
