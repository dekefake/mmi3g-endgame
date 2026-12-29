/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWorkBasket {
public:
    int hasDynaps() __asm__("FUN_0829d4fc");
    int state() __asm__("FUN_0829d50c");
    void setDynaps(int isDynaps) __asm__("FUN_082cc3bc");
    void setState(int state) __asm__("FUN_082cc3cc");
    void reset() __asm__("FUN_082cbfc8");

private:
    int m_dynaps;
    int m_state;
};

int CWorkBasket::hasDynaps()
{
    return m_dynaps;
}

int CWorkBasket::state()
{
    return m_state;
}

void CWorkBasket::setDynaps(int isDynaps)
{
    m_dynaps = isDynaps;
}

void CWorkBasket::setState(int state)
{
    m_state = state;
}

void CWorkBasket::reset()
{
    m_state = 0;
}
