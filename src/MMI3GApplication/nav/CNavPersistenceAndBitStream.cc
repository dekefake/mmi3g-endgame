/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceNavPersistence __asm__("d_09d76ad0");
extern const char sNavPersistenceRead[] __asm__("s_099349c4");
extern const char sNavPersistenceWrite[] __asm__("s_099349e4");

class CNavPersistenceBackend {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void readData(char *data);
    virtual void writeData(char *data);
};

class CPNavPersistenceStorage {
public:
    void loadStorage() __asm__("FUN_08f76a80");
    void saveStorage() __asm__("FUN_08f76ae0");

private:
    int m_0;
    CNavPersistenceBackend m_backend;
    char m_8[128];
    char m_data[4];
};

void CPNavPersistenceStorage::loadStorage()
{
    CHBTrace trace(&traceNavPersistence);
    trace.info(sNavPersistenceRead);
    CNavPersistenceBackend *backend = &m_backend;
    backend->readData(m_data);
}

void CPNavPersistenceStorage::saveStorage()
{
    CHBTrace trace(&traceNavPersistence);
    trace.info(sNavPersistenceWrite);
    CNavPersistenceBackend *backend = &m_backend;
    backend->writeData(m_data);
}

void beginBitWrite(char *stream) __asm__("FUN_093875f4");
void writeBits(char *stream, int value, int bits) __asm__("FUN_08f33a5c");
void endBitWrite(char *stream) __asm__("FUN_08f33a3c");

void writeOptionalBitField1(char *s) __asm__("FUN_08f35378");
void writeOptionalBitField1(char *s)
{
    beginBitWrite(s);
    if (**(int **)(s + 32) == 0)
        writeBits(s, 2, 4);
    else {
        writeBits(s, 1, 4);
        writeBits(s, **(int **)(s + 32), 32);
    }
    endBitWrite(s);
}

void writeOptionalBitField2(char *s) __asm__("FUN_08f35428");
void writeOptionalBitField2(char *s)
{
    beginBitWrite(s);
    if (**(int **)(s + 32) == 0)
        writeBits(s, 2, 4);
    else {
        writeBits(s, 1, 4);
        writeBits(s, **(int **)(s + 32), 32);
    }
    endBitWrite(s);
}
