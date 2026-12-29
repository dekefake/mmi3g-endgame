/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV22CGrammarReaderDataBase=0x09808088 _ZdaPv=0x0807e79c _ZN22CGrammarReaderDataBaseD2Ev=0x08c7b75c _ZN22CGrammarReaderDataBaseD1Ev=0x08c7b7a0 */
#pragma interface

class CGrammarReaderDataBase {
public:
    ~CGrammarReaderDataBase();
    virtual void v0();

private:
    int m_4[6];
    char *m_28;
    int m_32[4];
    char *m_48;
};

CGrammarReaderDataBase::~CGrammarReaderDataBase()
{
    delete[] m_48;
    m_48 = 0;
    delete[] m_28;
    m_28 = 0;
}
