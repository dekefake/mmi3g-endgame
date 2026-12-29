/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDmsRequestHandle {
public:
    void dmsSetRequestPayloadC(int b) __asm__("FUN_08315b1a");

    int m_padA[20];
    int m_valA;
};

void CDmsRequestHandle::dmsSetRequestPayloadC(int b)
{
    m_valA = b;
}

class CDmsRequestHandleB {
public:
    void dmsSetRequestPayloadB(int b) __asm__("FUN_08315b2c");

    int m_padA[21];
    int m_valA;
};

void CDmsRequestHandleB::dmsSetRequestPayloadB(int b)
{
    m_valA = b;
}

class CDmsRequestHandleC {
public:
    void dmsSetRequestPayloadA(int b) __asm__("FUN_08315b3e");

    int m_padA[22];
    int m_valA;
};

void CDmsRequestHandleC::dmsSetRequestPayloadA(int b)
{
    m_valA = b;
}

class CDmsContainerRef {
public:
    int dmsGetContainerB() __asm__("FUN_08327aa6");

    int m_valA;
};

int CDmsContainerRef::dmsGetContainerB()
{
    int t1 = m_valA;
    return t1;
}

class CDmsRecordE {
public:
    int opE() __asm__("FUN_08328efe");

    int m_valA;
};

int CDmsRecordE::opE()
{
    int t1 = m_valA;
    return t1;
}

class CDmsRecordF {
public:
    int opF() __asm__("FUN_08328f5e");

    int m_valA;
};

int CDmsRecordF::opF()
{
    int t1 = m_valA;
    return t1;
}

class CDmsRecordG {
public:
    int opG() __asm__("FUN_08328fbe");

    int m_valA;
};

int CDmsRecordG::opG()
{
    int t1 = m_valA;
    return t1;
}

class CDmsRecordH {
public:
    void opH(int b, int c, int d, int s0) __asm__("FUN_0832a96c");

    signed char m_valA;
    signed char m_valB;
    signed char m_valC;
    char m_padA[1];
    int m_valD;
};

void CDmsRecordH::opH(int b, int c, int d, int s0)
{
    m_valB = c;
    m_valC = d;
    m_valA = b;
    m_valD = s0;
}

class CHBBinaryBuilderRef {
public:
    int get() __asm__("FUN_0832c352");

    int m_valA;
};

int CHBBinaryBuilderRef::get()
{
    int t1 = m_valA;
    return t1;
}
