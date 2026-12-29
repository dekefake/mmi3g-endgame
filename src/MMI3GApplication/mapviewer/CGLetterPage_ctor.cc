/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CGLetterPageC1Ev=0x08cfa2a8 _ZN18CGMapStyleDatabaseC2Ev=0x08d12918 _ZTV12CGLetterPage=0x0982e2ec memset=0x0804b7cc */
#pragma interface

class CGMapStyleDatabase {
public:
    CGMapStyleDatabase();
    virtual void vf00();
};

extern "C" void *memset(void *destination, int value, unsigned size);

class CGLetterPage : public CGMapStyleDatabase {
public:
    CGLetterPage();

private:
    int m_letters[1536];
    int m_6148;
    short m_6152;
    bool m_6154;
};

CGLetterPage::CGLetterPage() : m_6148(0), m_6152(0), m_6154(0)
{
    memset(m_letters, 0, sizeof(m_letters));
}
