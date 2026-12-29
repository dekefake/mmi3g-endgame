/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFufRecordA {
public:
    int opA(int b) __asm__("FUN_08c7bde4");

    int m_raw;
};

int CFufRecordA::opA(int b)
{
    return b + 4;
}

struct SFufRecordNodeB {
    int m_pad[1];
    SFufRecordNodeB *m_next;
};

class CFufRecordLinkB {
public:
    void finishRule() __asm__("FUN_08e5a194");
    int m_pad[2];
    SFufRecordNodeB *m_cur;
};

void CFufRecordLinkB::finishRule()
{
    m_cur = m_cur->m_next;
}

class CFufRecordC {
public:
    void opC(int b, int c, int d, int s0) __asm__("FUN_08e5ec12");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
};

void CFufRecordC::opC(int b, int c, int d, int s0)
{
    m_valA = d;
    m_valB = s0;
    m_valC = b;
    m_valD = c;
}

class CConstituentNode {
public:
    void attach(int b, int c, int d, int s0) __asm__("FUN_08e62190");

    int m_padA[1];
    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
};

void CConstituentNode::attach(int b, int c, int d, int s0)
{
    m_valA = b;
    m_valB = c;
    m_valC = d;
    m_valD = s0;
    m_valE = s0;
}

class CArcCursor {
public:
    int get() __asm__("FUN_08e6556c");

    int m_padA[1];
    int m_valA;
};

int CArcCursor::get()
{
    int t1 = m_valA;
    return t1 + 100;
}

int fufrecord_opF_F(int a, int b) __asm__("FUN_08e72f5c");

int fufrecord_opF_F(int a, int b)
{
    return b;
}
