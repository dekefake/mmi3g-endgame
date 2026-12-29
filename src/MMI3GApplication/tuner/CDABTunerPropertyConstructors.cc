/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CDABTunerProperty213C1Ev=0x091f9e4c _ZN20CDABTunerProperty402C1Ev=0x091fa394 _ZN20CDABTunerProperty500C1Ev=0x091fab38 _ZN20CDABTunerProperty510C1Ev=0x091fad18 _ZN20CDABTunerProperty520C1Ev=0x091faf98 _ZN20CDABTunerPropertyf03C1Ev=0x091f9984 _ZN20CDABTunerPropertyf04C1Ev=0x091f9bd0 _ZN20CDABTunerPropertyf05C1Ev=0x091fa84c _ZN20CDABTunerPropertyf0bC1Ev=0x091fb914 _ZN20CDABTunerPropertyf13C1Ev=0x091fbe2c _ZN34CHBLogFuncPropDynamicArrayOfRecordC2EP15CMostConnection=0x08c5f4c4 _ZTV20CDABTunerProperty213=0x099dfbb8 _ZTV20CDABTunerProperty402=0x099dfcb8 _ZTV20CDABTunerProperty500=0x099dff28 _ZTV20CDABTunerProperty510=0x099dffb8 _ZTV20CDABTunerProperty520=0x099e0048 _ZTV20CDABTunerPropertyf03=0x099dfa98 _ZTV20CDABTunerPropertyf04=0x099dfb28 _ZTV20CDABTunerPropertyf05=0x099dfe28 _ZTV20CDABTunerPropertyf0b=0x099e029c _ZTV20CDABTunerPropertyf13=0x099e0410 */
class CMostConnectionPool;
class CMostConnection;

CMostConnectionPool *getConnectionPool() __asm__("FUN_08c59114");
CMostConnection *getConnection(CMostConnectionPool *pool) __asm__("FUN_08c594e0");

#pragma interface

class CHBLogFuncPropDynamicArrayOfRecord {
public:
    CHBLogFuncPropDynamicArrayOfRecord(CMostConnection *connection);
    virtual void vf08();

protected:
    int m_4[3];
    int m_16;
    int m_20;
    short m_24;
    int m_28;
    int m_32[50];
    int m_232;
    int m_236[41];
};

class CDABRecordBuffer {
public:
    void reserve(int amount, int value) __asm__("FUN_0809b69c");

private:
    int m_0[3];
};

class CDABTunerPropertyf03 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf03();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerPropertyf03::CDABTunerPropertyf03() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0xf03;
    m_425 = 10;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerPropertyf04 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf04();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerPropertyf04::CDABTunerPropertyf04() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0xf04;
    m_425 = 11;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerProperty213 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty213();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerProperty213::CDABTunerProperty213() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0x213;
    m_425 = 12;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerProperty402 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty402();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerProperty402::CDABTunerProperty402() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0x402;
    m_425 = 5;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerPropertyf05 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf05();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerPropertyf05::CDABTunerPropertyf05() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0xf05;
    m_425 = 5;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerProperty500 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty500();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerProperty500::CDABTunerProperty500() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0x500;
    m_425 = 9;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerProperty510 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty510();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerProperty510::CDABTunerProperty510() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0x510;
    m_425 = 10;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerProperty520 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty520();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerProperty520::CDABTunerProperty520() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0x520;
    m_425 = 11;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerPropertyf0b : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf0b();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerPropertyf0b::CDABTunerPropertyf0b() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0xf0b;
    m_425 = 5;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}

class CDABTunerPropertyf13 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf13();

private:
    CDABRecordBuffer m_400;
    CDABRecordBuffer m_412;
    char m_424;
    char m_425;
};

CDABTunerPropertyf13::CDABTunerPropertyf13() : CHBLogFuncPropDynamicArrayOfRecord(getConnection(getConnectionPool()))
{
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 0xf13;
    m_425 = 15;
    m_28 = 4096;
    m_400.reserve(1, 0);
    m_412.reserve(1, 0);
}
