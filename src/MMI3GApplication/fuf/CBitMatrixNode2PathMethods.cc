/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBitMatrixNode2PathValue {
public:
    int m_0;
};

class CBitMatrixNode2Path {
public:
    static void doVf0c(int value) __asm__("FUN_083a868e");
    static int doVf08(SBitMatrixNode2PathValue *value) __asm__("FUN_083a86dc");
    void vf08(SBitMatrixNode2PathValue *value) __asm__("FUN_08e76324");
    void vf0c(int value) __asm__("FUN_08e76344");
    void vf10(int &value) __asm__("FUN_08e7635c");

private:
    int m_0[18];
    SBitMatrixNode2PathValue m_72;
};

void CBitMatrixNode2Path::vf08(SBitMatrixNode2PathValue *value)
{
    value->m_0 = doVf08(value);
}

void CBitMatrixNode2Path::vf0c(int value)
{
    doVf0c(value);
}

void CBitMatrixNode2Path::vf10(int &value)
{
    value = doVf08(&m_72);
}
