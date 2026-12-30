/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDvdZoneListener;
class CDvdZoneValue;

class CDvdZoneValue {
public:
    bool operator==(const CDvdZoneValue &other) const __asm__("FUN_08f73fbc");

    short m_0;
};

class CDvdZoneListener {
public:
    void updateZone232(const CDvdZoneValue &value) __asm__("FUN_08458698");
    void sendAttribute(int id) __asm__("FUN_0845800c");

    int m_0[58];
    CDvdZoneValue m_232;
    int m_236[14];
    int m_292;
};

void CDvdZoneListener::updateZone232(const CDvdZoneValue &value)
{
    if (m_292 == 2 && m_232 == value)
        return;
    m_232 = value;
    sendAttribute(-1073741815);
}
