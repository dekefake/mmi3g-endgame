/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CIOCDiagBusClient=0x099d1844 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CIOCDiagBusClientC2Ev=0x0912239c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CIOCDiagBusClient : public CHBStubBase {
public:
    CIOCDiagBusClient();
    virtual ~CIOCDiagBusClient();
};

extern const char textSPPersistenceEngineering[] __asm__("s_099d186c");

CIOCDiagBusClient::CIOCDiagBusClient()
    : CHBStubBase(textSPPersistenceEngineering, 2)
{
}
