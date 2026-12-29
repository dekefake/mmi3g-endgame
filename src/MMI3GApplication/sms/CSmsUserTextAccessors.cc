/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSmsUserTextData;

class CSmsUserText {
public:
    unsigned units() const __asm__("FUN_08f79404");

private:
    int m_0;
    SSmsUserTextData *m_4;
};

class SSmsUserTextData {
public:
    int m_0[3];
    unsigned m_12;
};

unsigned CSmsUserText::units() const
{
    return m_4->m_12;
}
