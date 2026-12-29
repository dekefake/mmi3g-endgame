/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN22CSparePartNumberResultC2EP13CDiagResponse=0x08954d64 _ZN25CSPHPersistenceClientBaseC2EPv=0x08718948 _ZN22CSparePartEventHandlerC2Ev=0x089542d8 _ZN24CPersistenceRequestQueueC1Ev=0x089541d2 _ZN19CMUSparePartNumCtorC1EP13CDiagResponse=0x08954dd0 _ZTV19CMUSparePartNumCtor=0x096e6c58 */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"
#include "CSPHPersistenceClientBase.h"

extern const CHBTraceInfo d_09d04e60 __asm__("d_09d04e60");
extern char s_096e6df8[] __asm__("s_096e6df8");
extern const char s_096e6e0c[] __asm__("s_096e6e0c");

class CDiagResponse;

class CSparePartNumberResult {
public:
    CSparePartNumberResult(CDiagResponse *response);
    int m_data[4];
};

class CSparePartEventHandler {
public:
    CSparePartEventHandler();
    virtual ~CSparePartEventHandler();
    virtual void numberReceived(const void *data) = 0;
    void registerHandler() __asm__("FUN_089541f8");
    int m_0[3];
};

class CPersistenceRequestQueue {
public:
    CPersistenceRequestQueue();
    int m_count;
    void *m_first;
    void *m_last;
};

class CMUSparePartNumCtor : public CSparePartNumberResult,
                            public CSPHPersistenceClientBase,
                            public CSparePartEventHandler {
public:
    CMUSparePartNumCtor(CDiagResponse *response);
    virtual ~CMUSparePartNumCtor();
    virtual void numberReceived(const void *data);
    CPersistenceRequestQueue m_requests;
    int m_failed;
};

CMUSparePartNumCtor::CMUSparePartNumCtor(CDiagResponse *response)
    : CSparePartNumberResult(response),
      CSPHPersistenceClientBase(s_096e6df8),
      CSparePartEventHandler(),
      m_requests(),
      m_failed(0) {
    CHBTrace tr(&d_09d04e60);
    tr.info(s_096e6e0c);
    registerHandler();
}

extern unsigned char d_09da5280 __asm__("d_09da5280");
extern char d_09da5288[] __asm__("d_09da5288");
void rbDiagKeyInit(void *dst, int b, int c, int d) __asm__("FUN_093a6e20");
int rbDiagFindEntry(void *self, void *key) __asm__("FUN_093a7f3c");
void rbDiagDefaultInit(void *dst, int a, int b, int c) __asm__("FUN_093a6d98");
int atexit(void (*fn)()) __asm__("FUN_0804bfac");
void rbDiagDefaultDtor() __asm__("FUN_093a6f30");
char *rbDiagEntryAt(void *self, unsigned short idx) __asm__("FUN_093a7ab8");

void *rbDiagLookupEntry(void *self, int b, int c, int d) __asm__("FUN_093a7fa4");
void *rbDiagLookupEntry(void *self, int b, int c, int d) {
    int key[2];
    rbDiagKeyInit(key, b, c, d);
    unsigned short idx = (unsigned short)rbDiagFindEntry(self, key);
    if (idx == 0xffff) {
        if (!d_09da5280) {
            rbDiagDefaultInit(d_09da5288, 0, 0, 0);
            d_09da5280 = 1;
            atexit(rbDiagDefaultDtor);
        }
        return d_09da5288;
    }
    return rbDiagEntryAt(self, idx) + 8;
}
