/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSNCNavPositioningProxy;

class CSNCNavPositioningProxy {
public:
    CSNCNavPositioningProxy &operator=(const CSNCNavPositioningProxy &other) __asm__("FUN_081d6206");

    int m_0;
    short m_4;
    signed char m_6;
    signed char m_7;
};

CSNCNavPositioningProxy &CSNCNavPositioningProxy::operator=(const CSNCNavPositioningProxy &other)
{
    m_4 = other.m_4;
    m_6 = other.m_6;
    m_7 = other.m_7;
    return *this;
}
