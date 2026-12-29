/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CPhoneDevice;
class CPhonePart14;
class CPhoneTrace;

class CPhoneTrace {
public:
    void send(int, int, int, int) __asm__("FUN_08588fe0");

    int m_0;
};

class CPhoneDevice {
public:
    int m_0[865];
    CPhoneTrace m_3460;
};

class CPhonePart14 {
public:
    void sendState(const int &state) __asm__("FUN_089841c4");

    int m_0[41];
    CPhoneDevice *m_164;
};

void CPhonePart14::sendState(const int &state)
{
    switch (state) {
    case 0:
        m_164->m_3460.send(0, 132672, 0, 0);
        break;
    case 1:
        m_164->m_3460.send(0, 132672, 0, 1);
        break;
    }
}
