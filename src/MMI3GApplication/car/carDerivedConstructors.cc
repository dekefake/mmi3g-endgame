/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBLogDevBaseC2Ev=0x08c6ed74 _ZN22CCarServicePropertyc0aC1Ev=0x091f5c94 _ZN22CCarServicePropertyc1dC1Ev=0x091f603c _ZN22CCarServicePropertyc0cC1Ev=0x091f6208 _ZN22CCarServicePropertyc0dC1Ev=0x091f6460 _ZN22CCarServicePropertyc0eC1Ev=0x091f6678 _ZN22CCarServicePropertyc10C1Ev=0x091f690c _ZN22CCarServicePropertyc11C1Ev=0x091f6bd8 _ZN22CCarServicePropertyc12C1Ev=0x091f6dac _ZN22CCarServicePropertyc33C1Ev=0x091f726c _ZN22CCarServicePropertyc34C1Ev=0x091f7438 _ZN22CCarServicePropertyc37C1Ev=0x091f7604 _ZTV28CCarServicePropertyc0aLogDev=0x099df80c _ZN28CCarServicePropertyc0aLogDevC1Ei=0x091f7d60 */
#pragma interface

class CHBLogDevBase {
public:
    CHBLogDevBase();
    virtual ~CHBLogDevBase();
};

class CCarServicePropertyc0a {
public:
    CCarServicePropertyc0a();
    char m_0;
};

class CCarServicePropertyc1d {
public:
    CCarServicePropertyc1d();
    char m_0;
};

class CCarServicePropertyc0c {
public:
    CCarServicePropertyc0c();
    char m_0;
};

class CCarServicePropertyc0d {
public:
    CCarServicePropertyc0d();
    char m_0;
};

class CCarServicePropertyc0e {
public:
    CCarServicePropertyc0e();
    char m_0;
};

class CCarServicePropertyc10 {
public:
    CCarServicePropertyc10();
    char m_0;
};

class CCarServicePropertyc11 {
public:
    CCarServicePropertyc11();
    char m_0;
};

class CCarServicePropertyc12 {
public:
    CCarServicePropertyc12();
    char m_0;
};

class CCarServicePropertyc33 {
public:
    CCarServicePropertyc33();
    char m_0;
};

class CCarServicePropertyc34 {
public:
    CCarServicePropertyc34();
    char m_0;
};

class CCarServicePropertyc37 {
public:
    CCarServicePropertyc37();
    char m_0;
};

class CCarServicePropertyc0aLogDev : public CHBLogDevBase {
public:
    CCarServicePropertyc0aLogDev(int b);
    virtual ~CCarServicePropertyc0aLogDev();
    void init(int a0) __asm__("FUN_091f7ab0");
    char m_pad4[88];
    CCarServicePropertyc0a m_92;
    char m_pad93[639];
    CCarServicePropertyc1d m_732;
    char m_pad733[491];
    CCarServicePropertyc0c m_1224;
    char m_pad1225[495];
    CCarServicePropertyc0d m_1720;
    char m_pad1721[471];
    CCarServicePropertyc0e m_2192;
    char m_pad2193[519];
    CCarServicePropertyc10 m_2712;
    char m_pad2713[543];
    CCarServicePropertyc11 m_3256;
    char m_pad3257[447];
    CCarServicePropertyc12 m_3704;
    char m_pad3705[731];
    CCarServicePropertyc33 m_4436;
    char m_pad4437[491];
    CCarServicePropertyc34 m_4928;
    char m_pad4929[491];
    CCarServicePropertyc37 m_5420;
};

CCarServicePropertyc0aLogDev::CCarServicePropertyc0aLogDev(int b)
{
    init(b);
}
