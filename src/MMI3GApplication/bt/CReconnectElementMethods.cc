/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CReconnectElement;

class CHBString {
public:
    CHBString &operator=(const CReconnectElement &other) __asm__("FUN_080641d0");

    int m_0;
};

class CReconnectElement : public CHBString {
public:
    CReconnectElement &operator=(const CReconnectElement &element) __asm__("FUN_0880f6c8");

private:
    int m_4;
};

CReconnectElement &CReconnectElement::operator=(const CReconnectElement &element)
{
    CHBString::operator=(element);
    m_4 = element.m_4;
    return *this;
}
