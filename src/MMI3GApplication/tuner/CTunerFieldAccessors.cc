/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABTuneRequest {
public:
    void set(int b, int c, int d, int s0) __asm__("FUN_088adee4");

    int m_valA;
    short m_valB;
    signed char m_valC;
    char m_padA[1];
    int m_valD;
};

void CDABTuneRequest::set(int b, int c, int d, int s0)
{
    m_valB = c;
    m_valC = d;
    m_valA = b;
    m_valD = s0;
}
