/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPhonePart14Data;

class CPhonePart14 {
public:
    void vf30(const int &value) __asm__("FUN_08984220");

private:
    int m_0[41];
    SPhonePart14Data *m_164;
};

class CPhonePart14Data {
public:
    void vf30(int value) __asm__("FUN_0898da44");

    int m_0;
};

class SPhonePart14Data {
public:
    int m_0[289];
    CPhonePart14Data m_1156;
};

void CPhonePart14::vf30(const int &value)
{
    m_164->m_1156.vf30(value);
}
