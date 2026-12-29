/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBByteArray {
public:
    unsigned char *operator[](int i) const __asm__("FUN_08085ec0");

    int m_0;
};

class CByteList {
public:
    unsigned char *at(int index) const __asm__("FUN_0869f558");

private:
    int m_0;
    CHBByteArray m_4;
};

unsigned char *CByteList::at(int index) const
{
    return m_4.operator[](index);
}
