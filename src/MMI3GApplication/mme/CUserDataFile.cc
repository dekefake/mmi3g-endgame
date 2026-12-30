/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN12UserDataFileD1Ev=0x087f2c48 _ZN13CUserDataFileD0Ev=0x087f2c84 _ZTV13CUserDataFile=0x09637e7c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class UserDataFile {
public:
    ~UserDataFile();
};

class CUserDataFile {
public:
    virtual ~CUserDataFile();

    CHBString m_string;
    CHBString m_string2;
    UserDataFile m_userDataFile;
    int m_pad[11];
    CHBString m_string3;
    CHBString m_string4;
};

class CSTRconst {
public:
    int m_value;
};

class CSGPersistencyAdminClientBaseBroker {
public:
    static CSGPersistencyAdminClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09030430");
};

void createProxy() __asm__("FUN_090307d8");
extern const char sSGPersistencyAdmin[] __asm__("d_0997d034");
extern const CHBTraceInfo traceUserDataExport __asm__("d_09cfb33c");
extern const char sUserDataFileUserDataFile[] __asm__("s_09637f54");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int hashOf2(CSTRconst *) __asm__("FUN_087f2994");
int hashOf(int, int value) __asm__("FUN_087f36cc");

CUserDataFile::~CUserDataFile()
{
    CHBTrace trace(&traceUserDataExport);
    trace.info(sUserDataFileUserDataFile);
}

int hashOf(int, int value)
{
    CSTRconst stRconst;
    stRconst.m_value = value;
    return hashOf2(&stRconst);
}

CSGPersistencyAdminClientBaseBroker *CSGPersistencyAdminClientBaseBroker::attach(const char *text, int value)
{
    return (CSGPersistencyAdminClientBaseBroker *)hbGetProxyMajor(sSGPersistencyAdmin, text, createProxy, value, 1);
}
