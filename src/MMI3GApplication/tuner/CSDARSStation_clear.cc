/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBString;

class CHBString {
public:
    void truncate(int length) __asm__("FUN_080787e0");

private:
    char *m_p;
};

class CSDARSStation {
public:
    void clear() __asm__("FUN_0907a694");

private:
    unsigned char m_number;
    unsigned char m_sid;
    CHBString m_shortName;
    CHBString m_longName;
    int m_subscribed;
    unsigned char m_category;
};

void CSDARSStation::clear()
{
    m_sid = -1;
    m_number = -1;
    m_shortName.truncate(0);
    m_longName.truncate(0);
    m_subscribed = 0;
    m_category = -1;
}
