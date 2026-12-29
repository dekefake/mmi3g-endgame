/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CSwdlClient=0x095b25a0 _ZN11CSwdlClientD0Ev=0x08655124 _ZN15CSwdlDtorBaseA1D2Ev=0x086bf544 _ZTV12CSwdlDtorObj=0x095c9084 _ZN12CSwdlDtorObjD0Ev=0x086cd9d0 _ZN15CSwdlDtorBaseA2D2Ev=0x086c7734 _ZN15CSwdlDtorBaseB2D2Ev=0x086c7798 _ZTV13CSWDataBuffer=0x095ce6f0 _ZN13CSWDataBufferD0Ev=0x086e40e8 _ZN15CSwdlDtorBaseA3D2Ev=0x0807d4c8 _ZTV14CSwdlDtorObj_2=0x095ce740 _ZN14CSwdlDtorObj_2D2Ev=0x086e4470 _ZN14CSwdlDtorObj_2D1Ev=0x086e4458 _ZN14CSwdlDtorObj_2D0Ev=0x086e44a0 _ZTV14CSwdlDtorObj_3=0x095cfae8 _ZN14CSwdlDtorObj_3D2Ev=0x086ee3b8 _ZN14CSwdlDtorObj_3D1Ev=0x086ee3a0 _ZN14CSwdlDtorObj_3D0Ev=0x086ee3e8 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlDtorBaseA1 {
public:
    virtual ~CSwdlDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    int m_pad[3];
};

class CSwdlDtorBaseB1 {
public:
    virtual void vf0();
};

class CSwdlClient : public CSwdlDtorBaseA1, public CSwdlDtorBaseB1 {
public:
    virtual ~CSwdlClient();
};

class CSwdlDtorBaseA2 {
public:
    virtual ~CSwdlDtorBaseA2();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    int m_pad[2];
};

class CSwdlDtorBaseB2 {
public:
    virtual ~CSwdlDtorBaseB2();
};

class CSwdlDtorObj : public CSwdlDtorBaseA2, public CSwdlDtorBaseB2 {
public:
    virtual ~CSwdlDtorObj();
};

class CSwdlDtorBaseA3 {
public:
    virtual ~CSwdlDtorBaseA3();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

class CSwdlDtorBaseB3 {
public:
    virtual void vf0();
};

class CSWDataBuffer : public CSwdlDtorBaseA3, public CSwdlDtorBaseB3 {
public:
    virtual ~CSWDataBuffer();
};

class CSwdlDtorObj_2 {
public:
    virtual ~CSwdlDtorObj_2();
};

class CSwdlDtorObj_3 {
public:
    virtual ~CSwdlDtorObj_3();
};
CSwdlClient::~CSwdlClient()
{
}

CSwdlDtorObj::~CSwdlDtorObj()
{
}

CSWDataBuffer::~CSWDataBuffer()
{
}

CSwdlDtorObj_2::~CSwdlDtorObj_2()
{
}

CSwdlDtorObj_3::~CSwdlDtorObj_3()
{
}
