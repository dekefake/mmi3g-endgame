/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConnection {
public:
    unsigned state() const __asm__("FUN_09036f54");
    unsigned address() const __asm__("FUN_09045450");

private:
    int m_0;
    unsigned short m_address;
    short m_6[13];
    unsigned char m_state;
};

unsigned CConnection::state() const
{
    return m_state;
}

unsigned CConnection::address() const
{
    return m_address;
}
