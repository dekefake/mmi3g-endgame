/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11ExtMed7KeyBD1Ev=0x085d4898 _ZN11ExtMed7KeyAD1Ev=0x085d48f0 _ZN14CMediaFileListD1Ev=0x085d4908 _ZN5E58f8D1Ev=0x085d4960 */

class CMediaFileList {
public:
    ~CMediaFileList();

    int m_0;
};

class E58f8 {
public:
    ~E58f8();

    int m_0;
    CMediaFileList m_4;
};

class ExtMed7KeyB {
public:
    ~ExtMed7KeyB();

    int m_0;
};

class ExtMed7KeyA {
public:
    ~ExtMed7KeyA();

    int m_0;
    ExtMed7KeyB m_4;
};

ExtMed7KeyA::~ExtMed7KeyA()
{
}

E58f8::~E58f8()
{
}
