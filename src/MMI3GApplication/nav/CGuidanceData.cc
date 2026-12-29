/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSignTexts {
public:
    int assign(const void *texts) __asm__("FUN_0821eb28");
};

class CGuidanceData {
public:
    int assign(const void *texts) __asm__("FUN_082a43f8");

private:
    int m_pad0[10];
    CSignTexts m_signTexts;
};

int CGuidanceData::assign(const void *texts)
{
    return m_signTexts.assign(texts);
}
