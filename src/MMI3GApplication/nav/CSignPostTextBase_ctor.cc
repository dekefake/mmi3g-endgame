/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSignPostTextBase=0x0987eed4 _ZN17CSignPostTextBaseC1EPcj=0x08e9e8a0 _ZN17CSignPostTextBaseC2EPcj=0x08e9e8e4 _ZN11CMostBufferC1EPcj=0x08e9cbc0 _ZN23CLocationDescriptorListC1Ev=0x08e9e874 */
#pragma interface

class CMostBuffer {
public:
    CMostBuffer(char *buffer, unsigned size);
    ~CMostBuffer() {}

private:
    int m_0[2];
};

class CLocationDescriptorList {
public:
    CLocationDescriptorList();

private:
    char m_0[488];
};

class CSignPostTextBase {
public:
    CSignPostTextBase(char *buffer, unsigned size);
    virtual ~CSignPostTextBase();
    void clear() __asm__("FUN_08e9e37c");

private:
    CMostBuffer m_4;
    CLocationDescriptorList m_12;
    int m_500;
};

CSignPostTextBase::CSignPostTextBase(char *buffer, unsigned size)
    : m_4(buffer, size)
{
    m_500 = 0;
    clear();
}
