/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNodeNumbersEntry;

class CIdList {
public:
    SNodeNumbersEntry &operator[](int i) const __asm__("FUN_080a0610");

    int m_0;
};

class CNodeNumbers : public CIdList {
public:
    int at(int index) const __asm__("FUN_08e72720");
};

class SNodeNumbersEntry {
public:
    int m_0;
};

int CNodeNumbers::at(int index) const
{
    return operator[](index).m_0;
}
