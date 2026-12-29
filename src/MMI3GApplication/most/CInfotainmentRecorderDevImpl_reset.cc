/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBParameter.h"

#pragma interface

class CRecorderFunction {
public:
    virtual ~CRecorderFunction();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();

protected:
    int m_4[48];
    int m_isPending;
};

class CRecorderFunction512 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f4e34");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction512::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1026 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f5128");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1026::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1027 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f52e4");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1027::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1028 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f54a0");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1028::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1030 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f565c");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1030::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1031 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f5818");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1031::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1032 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f59d4");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1032::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1033 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f5b90");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1033::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1034 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f5d4c");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1034::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1035 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f5f08");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1035::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1040 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f60c4");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1040::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1041 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f6280");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1041::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1042 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f643c");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1042::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1043 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f65f8");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1043::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1044 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f67b4");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1044::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1045 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f6970");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1045::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1046 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f6b2c");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1046::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1047 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f6ce8");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1047::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1063 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f6ea4");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1063::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1051 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7060");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1051::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1057 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f721c");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1057::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1058 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f73d8");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1058::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1059 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7594");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1059::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1054 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7750");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1054::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1061 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f790c");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1061::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1062 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7ac8");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1062::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1052 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7c84");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1052::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1048 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7e40");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1048::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1050 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f7ffc");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1050::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1049 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f81b8");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1049::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1056 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f8374");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1056::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}

class CRecorderFunction1280 : public CRecorderFunction {
public:
    void reset() __asm__("FUN_084f8530");

private:
    char m_200[132];
    CHBParameter m_value;
};

void CRecorderFunction1280::reset()
{
    vf2c();
    m_value.initialize();
    m_isPending = 0;
}
