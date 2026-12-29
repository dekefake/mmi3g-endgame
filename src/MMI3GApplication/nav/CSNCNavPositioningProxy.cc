/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSNCNavPositioningProxy;

class CSNCNavPositioningProxy {
public:
    CSNCNavPositioningProxy &operator=(const CSNCNavPositioningProxy &other) __asm__("FUN_081d61c0");

    int m_0;
    int m_4;
    signed char m_8;
    signed char m_9;
    short m_10;
    signed char m_12;
    signed char m_13;
};

CSNCNavPositioningProxy &CSNCNavPositioningProxy::operator=(const CSNCNavPositioningProxy &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_9 = other.m_9;
    m_10 = other.m_10;
    m_12 = other.m_12;
    m_13 = other.m_13;
    return *this;
}
