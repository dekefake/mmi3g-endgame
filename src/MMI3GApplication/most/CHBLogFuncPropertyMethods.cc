/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParameter;

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");

    int m_0[94];
};

class CHBParameterMask {
public:
    void clear() __asm__("FUN_0809b7b8");

    int m_0;
};

class CHBLogFuncProperty : public CDABAttribute {
public:
    void vf24() __asm__("FUN_08c5d48c");
    void store() __asm__("FUN_08c5d7e0");
    int setChanged(CHBParameter *parameter) __asm__("FUN_08c5d46c");

private:
    CHBParameterMask m_376;
    int m_380[2];
    CHBParameterMask m_388;
    int m_392[2];
    CHBParameterMask m_400;
    int m_404[2];
    CHBParameterMask m_412;
};

void CHBLogFuncProperty::vf24()
{
    m_388.clear();
    m_376.clear();
    m_400.clear();
    m_412.clear();
}

void CHBLogFuncProperty::store()
{
    enableNotification();
}

int CHBLogFuncProperty::setChanged(CHBParameter *parameter)
{
    return 1;
}
