/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */


class DABTunerStubValueJ {
public:
    DABTunerStubValueJ &operator=(const DABTunerStubValueJ &other) __asm__("FUN_090765f8");

    int m_0;
};

class DABTunerStubValueI {
public:
    DABTunerStubValueI &operator=(const DABTunerStubValueI &other) __asm__("FUN_09168cac");

    int m_0;
};

class DABTunerStubValueG {
public:
    DABTunerStubValueG &operator=(const DABTunerStubValueG &other) __asm__("FUN_09168bd8");

    int m_0;
};

class DABTunerStubValueF {
public:
    DABTunerStubValueF &operator=(const DABTunerStubValueF &other) __asm__("FUN_09168b04");

    int m_0;
};

class DABTunerStubValueD {
public:
    DABTunerStubValueD &operator=(const DABTunerStubValueD &other) __asm__("FUN_09076748");

    int m_0;
};

class DABTunerStubValueB {
public:
    DABTunerStubValueB &operator=(const DABTunerStubValueB &other) __asm__("FUN_09076ca8");

    int m_0;
};

class DABTunerStubValueA {
public:
    DABTunerStubValueA &operator=(const DABTunerStubValueA &other) __asm__("FUN_09076084");

    int m_0;
};

class DABTunerStubValueH {
public:
    DABTunerStubValueH &operator=(const DABTunerStubValueH &other) __asm__("FUN_09168fe0");

    int m_0;
};

class CDABComponent {
public:
    CDABComponent &operator=(const CDABComponent &other) __asm__("FUN_09076178");

    int m_0;
};

class CSPHDABTunerStub {
public:
    void notify(unsigned id) __asm__("FUN_09169020");
    void setDABTunerStubValueJ(const DABTunerStubValueJ &value) __asm__("FUN_09169a84");
    void setDABTunerStubValueI(const DABTunerStubValueI &value) __asm__("FUN_09169ab4");
    void setDABTunerStubValueG(const DABTunerStubValueG &value) __asm__("FUN_09169ae4");
    void setDABTunerStubValueF(const DABTunerStubValueF &value) __asm__("FUN_09169b14");
    void setDABTunerStubValueD(const DABTunerStubValueD &value) __asm__("FUN_09169b74");
    void setDABTunerStubValueB(const DABTunerStubValueB &value) __asm__("FUN_09169bd4");
    void setDABTunerStubValueA(const DABTunerStubValueA &value) __asm__("FUN_09169c00");
    void setDABTunerStubValueH(const DABTunerStubValueH &value) __asm__("FUN_09169c2c");
    void set160(const CDABComponent &value) __asm__("FUN_09169ba4");

private:
    int m_0[27];
    DABTunerStubValueA m_108;
    int m_112[3];
    DABTunerStubValueB m_124;
    int m_128[8];
    CDABComponent m_160;
    int m_pad164[6];
    DABTunerStubValueD m_188;
    int m_192[8];
    DABTunerStubValueF m_224;
    int m_228[11];
    DABTunerStubValueG m_272;
    int m_276[9];
    DABTunerStubValueH m_312;
    int m_316[14];
    DABTunerStubValueI m_372;
    int m_376[4];
    DABTunerStubValueJ m_392;
};

void CSPHDABTunerStub::setDABTunerStubValueJ(const DABTunerStubValueJ &value)
{
    m_392 = value;
    notify(0xc0000009);
}

void CSPHDABTunerStub::setDABTunerStubValueI(const DABTunerStubValueI &value)
{
    m_372 = value;
    notify(0xc0000008);
}

void CSPHDABTunerStub::setDABTunerStubValueG(const DABTunerStubValueG &value)
{
    m_272 = value;
    notify(0xc0000006);
}

void CSPHDABTunerStub::setDABTunerStubValueF(const DABTunerStubValueF &value)
{
    m_224 = value;
    notify(0xc0000005);
}

void CSPHDABTunerStub::setDABTunerStubValueD(const DABTunerStubValueD &value)
{
    m_188 = value;
    notify(0xc0000003);
}

void CSPHDABTunerStub::setDABTunerStubValueB(const DABTunerStubValueB &value)
{
    m_124 = value;
    notify(0xc0000001);
}

void CSPHDABTunerStub::setDABTunerStubValueA(const DABTunerStubValueA &value)
{
    m_108 = value;
    notify(0xc0000000);
}

void CSPHDABTunerStub::setDABTunerStubValueH(const DABTunerStubValueH &value)
{
    m_312 = value;
    notify(0xc0000007);
}

void CSPHDABTunerStub::set160(const CDABComponent &value)
{
    m_160 = value;
    notify(-1073741822);
}
