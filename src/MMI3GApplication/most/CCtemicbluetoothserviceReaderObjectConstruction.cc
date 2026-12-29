/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV36CCtemicbluetoothserviceReaderObject2=0x099e8888 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN36CCtemicbluetoothserviceReaderObject2D1Ev=0x0922b628 _ZN36CCtemicbluetoothserviceReaderObject2D0Ev=0x0922b5f0 _ZdlPv=0x0807e414 _ZN36CCtemicbluetoothserviceReaderObject2D2Ev=0x0922b658 _ZTV36CCtemicbluetoothserviceReaderObject4=0x099e88b0 _ZN36CCtemicbluetoothserviceReaderObject4D1Ev=0x0922b94c _ZN36CCtemicbluetoothserviceReaderObject4D0Ev=0x0922b914 _ZN36CCtemicbluetoothserviceReaderObject4D2Ev=0x0922b97c _ZTV36CCtemicbluetoothserviceReaderObject6=0x099e8950 _ZN36CCtemicbluetoothserviceReaderObject6D1Ev=0x0922be08 _ZN36CCtemicbluetoothserviceReaderObject6D0Ev=0x0922bdd0 _ZN36CCtemicbluetoothserviceReaderObject6D2Ev=0x0922be38 _ZTV36CCtemicbluetoothserviceReaderObject8=0x099e8990 _ZN36CCtemicbluetoothserviceReaderObject8D1Ev=0x0922c1f0 _ZN36CCtemicbluetoothserviceReaderObject8D0Ev=0x0922c1b8 _ZN36CCtemicbluetoothserviceReaderObject8D2Ev=0x0922c220 */

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CCtemicbluetoothserviceReaderObject2 {
public:
    virtual ~CCtemicbluetoothserviceReaderObject2();
    void release() __asm__("FUN_0922b584");

    int m_4[4];
    CHBRecordColumn m_20;
};

class CCtemicbluetoothserviceReaderObject4 {
public:
    virtual ~CCtemicbluetoothserviceReaderObject4();
    void release() __asm__("FUN_0922b8a8");

    int m_4[4];
    CHBRecordColumn m_20;
};

class CCtemicbluetoothserviceReaderObject6 {
public:
    virtual ~CCtemicbluetoothserviceReaderObject6();
    void release() __asm__("FUN_0922bd64");

    int m_4[4];
    CHBRecordColumn m_20;
};

class CCtemicbluetoothserviceReaderObject8 {
public:
    virtual ~CCtemicbluetoothserviceReaderObject8();
    void release() __asm__("FUN_0922c14c");

    int m_4[4];
    CHBRecordColumn m_20;
};

CCtemicbluetoothserviceReaderObject2::~CCtemicbluetoothserviceReaderObject2()
{
    release();
}

CCtemicbluetoothserviceReaderObject4::~CCtemicbluetoothserviceReaderObject4()
{
    release();
}

CCtemicbluetoothserviceReaderObject6::~CCtemicbluetoothserviceReaderObject6()
{
    release();
}

CCtemicbluetoothserviceReaderObject8::~CCtemicbluetoothserviceReaderObject8()
{
    release();
}
