/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSignPostTextC1Ev=0x0821127c _ZN17CSignPostTextBaseC2EPvi=0x08e9e8e4 _ZN17CSignPostTextData5clearEv=0x0821124c _ZN17CSignPostTextData5countEv=0x0821123a _ZN17CSignPostTextData5nodesEv=0x08211228 _ZTV13CSignPostText=0x0941e0bc */
#pragma interface

class CSignPostTextData {
public:
    void *nodes();
    int count();
    void clear();

private:
    int m_0[4];
};

class CSignPostTextBase {
public:
    CSignPostTextBase(void *nodes, int count);
    virtual void vf00();

private:
    int m_4[125];
};

class CSignPostText : public CSignPostTextBase {
public:
    CSignPostText();

private:
    CSignPostTextData m_data;
};

CSignPostText::CSignPostText() : CSignPostTextBase(m_data.nodes(), m_data.count())
{
    m_data.clear();
}
