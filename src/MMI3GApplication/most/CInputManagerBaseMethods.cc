/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CInputManagerBase {
public:
    void setId(unsigned char id) __asm__("FUN_08fe5cf0");
    void setState(int state) __asm__("FUN_08fe5d02");
    void setInputCount(int count) __asm__("FUN_08fe5d6e");

private:
    int m_0;
    unsigned char m_id;
    signed char m_state;
    short m_6[29];
    int m_inputCount;
};

void CInputManagerBase::setId(unsigned char id)
{
    m_id = id;
}

void CInputManagerBase::setState(int state)
{
    m_state = state;
}

void CInputManagerBase::setInputCount(int count)
{
    m_inputCount = count;
}
