/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBFormatString {
public:
    CHBFormatString * c_str() __asm__("FUN_0806da0e");

    int m_raw;
};

CHBFormatString * CHBFormatString::c_str()
{
    return this;
}

void hbrecord_opB_B(int a, int * b) __asm__("FUN_0807547c");

void hbrecord_opB_B(int a, int * b)
{
    *b = 2147450879;
}

void hbrecord_opC_C(int a, int * b) __asm__("FUN_08075494");

void hbrecord_opC_C(int a, int * b)
{
    *b = 2147450879;
}

class CHbRecordD {
public:
    void opD(const signed char * b, const int * c) __asm__("FUN_0808da40");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CHbRecordD::opD(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

class CHbRecordE {
public:
    void setFunctionBlock(int b) __asm__("FUN_0808e878");

    int m_padA[22];
    int m_valA;
};

void CHbRecordE::setFunctionBlock(int b)
{
    m_valA = b;
}

class CHbRecordF {
public:
    unsigned short opF() __asm__("FUN_080a175a");

    int m_padA[105];
    int m_valA;
};

unsigned short CHbRecordF::opF()
{
    int t1 = m_valA;
    return (unsigned short)t1;
}

class CHbRecordG {
public:
    void opG(const long long * b, const int * c) __asm__("FUN_080a2488");

    long long m_valA;
    int m_valB;
};

void CHbRecordG::opG(const long long * b, const int * c)
{
    m_valA = *b;
    int t3 = *c;
    m_valB = t3;
}

class CHbRecordH {
public:
    void opH(const long long * b, const int * c) __asm__("FUN_080a24b0");

    long long m_valA;
    int m_valB;
};

void CHbRecordH::opH(const long long * b, const int * c)
{
    m_valA = *b;
    int t3 = *c;
    m_valB = t3;
}

class CHbRecordI {
public:
    void opI(const long long * b, const int * c) __asm__("FUN_080ac62c");

    long long m_valA;
    int m_valB;
};

void CHbRecordI::opI(const long long * b, const int * c)
{
    m_valA = *b;
    int t3 = *c;
    m_valB = t3;
}

struct SHbRecordKArgB {
    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    signed char m_valE;
    char m_padA[3];
    int m_valF;
    int m_valG;
    int m_valH;
};

class CHbRecordK {
public:
    void opK(const SHbRecordKArgB * b) __asm__("FUN_0810f486");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    signed char m_valE;
    char m_padA[3];
    int m_valF;
    int m_valG;
    int m_valH;
};

void CHbRecordK::opK(const SHbRecordKArgB * b)
{
    m_valE = -18;
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    int t1 = b->m_valA;
    m_valA = t1;
    int t2 = b->m_valB;
    m_valB = t2;
    int t3 = b->m_valC;
    m_valC = t3;
    int t4 = b->m_valD;
    m_valD = t4;
    signed char t5 = b->m_valE;
    m_valE = t5;
    int t6 = b->m_valG;
    m_valG = t6;
    int t7 = b->m_valH;
    m_valH = t7;
    int t8 = b->m_valF;
    m_valF = t8;
}

class CHbRecordL {
public:
    void opL(const int * b) __asm__("FUN_0833e986");

    int m_padA[2];
    int m_valA;
};

void CHbRecordL::opL(const int * b)
{
    int t1 = *b;
    m_valA = t1;
}

class CHbRecordM {
public:
    void opM(const int * b, const int * c, const int * d, const int * s0, const int * s1) __asm__("FUN_083a3c44");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
};

void CHbRecordM::opM(const int * b, const int * c, const int * d, const int * s0, const int * s1)
{
    int t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
    int t3 = *d;
    m_valC = t3;
    int t4 = *s0;
    m_valD = t4;
    int t5 = *s1;
    m_valE = t5;
}

int hbrecord_opN_N(int a, int b) __asm__("FUN_083a865c");

int hbrecord_opN_N(int a, int b)
{
    return b;
}

class CHbRecordO {
public:
    void opO(const signed char * b, const int * c) __asm__("FUN_08543580");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CHbRecordO::opO(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

class CHbRecordP {
public:
    void opP(const signed char * b, const int * c) __asm__("FUN_08544680");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CHbRecordP::opP(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

struct SHbRecordQArgB {
    int m_valA;
    int m_valB;
};

class CHbRecordQ {
public:
    void opQ(const SHbRecordQArgB * b, const signed char * c) __asm__("FUN_0854884c");

    int m_valA;
    int m_valB;
    signed char m_valC;
};

void CHbRecordQ::opQ(const SHbRecordQArgB * b, const signed char * c)
{
    int t1 = b->m_valA;
    m_valA = t1;
    int t2 = b->m_valB;
    m_valB = t2;
    signed char t3 = *c;
    m_valC = t3;
}

class CHbRecordR {
public:
    void opR(const signed char * b, const int * c) __asm__("FUN_08744938");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CHbRecordR::opR(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

class CHbRecordS {
public:
    void opS(const long long * b, const int * c) __asm__("FUN_0874b3fc");

    long long m_valA;
    int m_valB;
};

void CHbRecordS::opS(const long long * b, const int * c)
{
    m_valA = *b;
    int t3 = *c;
    m_valB = t3;
}

class CHbRecordT {
public:
    void opT(const signed char * b, const int * c) __asm__("FUN_0874bbf0");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CHbRecordT::opT(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

class CBrowserNonTailBase {
public:
    int opV(int b) __asm__("FUN_08c7c428");

    int m_raw;
};

int CBrowserNonTailBase::opV(int b)
{
    return b;
}

int hbrecord_opW_W(int a, int b) __asm__("FUN_08c7c438");

int hbrecord_opW_W(int a, int b)
{
    return b + 4;
}

class CHbRecordX {
public:
    void opX() __asm__("FUN_09074668");

    short m_valA;
    short m_valB;
    short m_valC;
    signed char m_valD;
    signed char m_valE;
    signed char m_valF;
    signed char m_valG;
    signed char m_valH;
    signed char m_valI;
    signed char m_valJ;
    signed char m_valK;
    signed char m_valL;
    signed char m_valM;
    signed char m_valN;
    char m_padA[3];
    int m_valO;
    int m_valP;
    int m_valQ;
    int m_valR;
    int m_valS;
};

void CHbRecordX::opX()
{
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
    m_valM = 0;
    m_valN = 0;
    m_valA = 0;
    m_valO = 0;
    m_valP = 0;
    m_valQ = 0;
    m_valR = 0;
    m_valS = 0;
}

class CHbRecordY {
public:
    void opY() __asm__("FUN_09154fc2");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
    int m_valK;
    int m_valL;
};

void CHbRecordY::opY()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
}

class CHbRecordZ {
public:
    void opZ() __asm__("FUN_091550dc");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
    int m_valK;
    int m_valL;
    int m_valM;
    int m_valN;
    int m_valO;
    int m_valP;
};

void CHbRecordZ::opZ()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
    m_valM = 0;
    m_valN = 0;
    m_valO = 0;
    m_valP = 0;
}

class CHbRecordAa {
public:
    void opAa() __asm__("FUN_091667e4");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
    int m_valK;
    int m_valL;
};

void CHbRecordAa::opAa()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
}

class CHbRecordAb {
public:
    void opAb() __asm__("FUN_091668e8");

    int m_valA;
    int m_valB;
    int m_valC;
    int m_valD;
    int m_valE;
    int m_valF;
    int m_valG;
    int m_valH;
    int m_valI;
    int m_valJ;
    int m_valK;
    int m_valL;
    int m_valM;
    int m_valN;
    int m_valO;
};

void CHbRecordAb::opAb()
{
    m_valA = 0;
    m_valB = 0;
    m_valC = 0;
    m_valD = 0;
    m_valE = 0;
    m_valF = 0;
    m_valG = 0;
    m_valH = 0;
    m_valI = 0;
    m_valJ = 0;
    m_valK = 0;
    m_valL = 0;
    m_valM = 0;
    m_valN = 0;
    m_valO = 0;
}

class CHbRecordAc {
public:
    void opAc(const signed char * b, const int * c) __asm__("FUN_093a5f66");

    signed char m_valA;
    char m_padA[3];
    int m_valB;
};

void CHbRecordAc::opAc(const signed char * b, const int * c)
{
    signed char t1 = *b;
    m_valA = t1;
    int t2 = *c;
    m_valB = t2;
}

class CHbRecordAd {
public:
    int opAd() __asm__("FUN_093b3928");

    int m_padA[21];
    int m_valA;
};

int CHbRecordAd::opAd()
{
    m_valA = 1;
    return 1;
}

int *hbClearOutputSlot(void *unusedA, void *unusedB, int *out) __asm__("FUN_0805ec1e");

int *hbClearOutputSlot(void *unusedA, void *unusedB, int *out)
{
    *out = 0;
    return out;
}
