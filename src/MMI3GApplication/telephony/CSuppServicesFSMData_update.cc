/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN21CSuppServicesFSMData4C1ERKS_=0x0899b200 _ZN21CSuppServicesFSMData4D1Ev=0x0899b24c */

class CSuppServicesFSMData4
{
public:
    CSuppServicesFSMData4(const CSuppServicesFSMData4 &other);
    ~CSuppServicesFSMData4();
    void set(int value) __asm__("FUN_0899bf4c");
    CSuppServicesFSMData4 &operator=(const CSuppServicesFSMData4 &other) __asm__("FUN_0899b9b0");
    int m_0[4];
};

class CSuppServicesFSMState
{
public:
    CSuppServicesFSMData4 &data() { return m_112; }

    int m_0[28];
    CSuppServicesFSMData4 m_112;
};

class CSuppServicesFSMContext
{
public:
    CSuppServicesFSMState &state() { return m_16; }

    int m_0[4];
    CSuppServicesFSMState m_16;
};

class CSuppServicesFSM
{
public:
    void update(int value) __asm__("FUN_0899bf68");
    int m_0[2];
    CSuppServicesFSMContext *m_context;
};

void CSuppServicesFSM::update(int value)
{
    CSuppServicesFSMData4 data(m_context->state().data());
    data.set(value);
    m_context->state().data() = data;
}
