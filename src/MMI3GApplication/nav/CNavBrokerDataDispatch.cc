/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CNavBrokerPayload0C1Ev=0x08e3a9fc _ZN18CNavBrokerPayload0D1Ev=0x08e3aab0 _ZN18CNavBrokerPayload1C1Ev=0x081b030c _ZN18CNavBrokerPayload1D1Ev=0x081b0388 _ZN18CNavBrokerPayload2C1Ev=0x08e3bfb4 _ZN18CNavBrokerPayload2D1Ev=0x08e3c004 _ZN18CNavBrokerPayload3C1Ev=0x08e3e8a4 _ZN18CNavBrokerPayload3D1Ev=0x08e3e908 */

struct CNavBrokerPayload0 {
    CNavBrokerPayload0();
    ~CNavBrokerPayload0();
    char m_data[56];
};
struct CNavBrokerPayload1 {
    CNavBrokerPayload1();
    ~CNavBrokerPayload1();
    char m_data[20];
};
struct CNavBrokerPayload2 {
    CNavBrokerPayload2();
    ~CNavBrokerPayload2();
    char m_data[8];
};
struct CNavBrokerPayload3 {
    CNavBrokerPayload3();
    ~CNavBrokerPayload3();
    char m_data[20];
};

void navBrokerFail_0(char *self, int reqId, int code) __asm__("FUN_081c2178");
void navBrokerFail_1(char *self, int reqId, int code) __asm__("FUN_081c5348");
int navBrokerFetchId_0(char *store, int reqId, CNavBrokerPayload0 &out) __asm__("FUN_08e25318");
void navBrokerDeliverId_0(int target, int reqId, CNavBrokerPayload0 &val) __asm__("FUN_081d8138");
void dispatchNavBrokerId_0(char * const self, int reqId) __asm__("FUN_081c247c");
void dispatchNavBrokerId_0(char * const self, int reqId)
{
    CNavBrokerPayload0 item;
    if (navBrokerFetchId_0(self + 172, reqId, item)) {
        char *q = self + 124;
        navBrokerDeliverId_0(*(int *)(q + 44), reqId, item);
    } else
        navBrokerFail_0(self, reqId, (int)0x80000006);
}

int navBrokerFetchId_1(char *store, int reqId, CNavBrokerPayload0 &out) __asm__("FUN_08e25238");
void navBrokerDeliverId_1(int target, int reqId, CNavBrokerPayload0 &val) __asm__("FUN_081d80e4");
void dispatchNavBrokerId_1(char * const self, int reqId) __asm__("FUN_081c24f0");
void dispatchNavBrokerId_1(char * const self, int reqId)
{
    CNavBrokerPayload0 item;
    if (navBrokerFetchId_1(self + 172, reqId, item)) {
        char *q = self + 124;
        navBrokerDeliverId_1(*(int *)(q + 44), reqId, item);
    } else
        navBrokerFail_0(self, reqId, (int)0x80000005);
}

int navBrokerFetchId_2(char *store, int reqId, CNavBrokerPayload0 &out) __asm__("FUN_08e24f00");
void navBrokerDeliverId_2(int target, int reqId, CNavBrokerPayload0 &val) __asm__("FUN_081d7fa0");
void dispatchNavBrokerId_2(char * const self, int reqId) __asm__("FUN_081c2688");
void dispatchNavBrokerId_2(char * const self, int reqId)
{
    CNavBrokerPayload0 item;
    if (navBrokerFetchId_2(self + 172, reqId, item)) {
        char *q = self + 124;
        navBrokerDeliverId_2(*(int *)(q + 44), reqId, item);
    } else
        navBrokerFail_0(self, reqId, (int)0x80000002);
}

int navBrokerFetchId_3(char *store, int reqId, CNavBrokerPayload0 &out) __asm__("FUN_08e24e28");
void navBrokerDeliverId_3(int target, int reqId, CNavBrokerPayload0 &val) __asm__("FUN_081d7f4c");
void dispatchNavBrokerId_3(char * const self, int reqId) __asm__("FUN_081c26fc");
void dispatchNavBrokerId_3(char * const self, int reqId)
{
    CNavBrokerPayload0 item;
    if (navBrokerFetchId_3(self + 172, reqId, item)) {
        char *q = self + 124;
        navBrokerDeliverId_3(*(int *)(q + 44), reqId, item);
    } else
        navBrokerFail_0(self, reqId, (int)0x80000001);
}

int navBrokerFetchId_4(char *store, int reqId, CNavBrokerPayload1 &out) __asm__("FUN_08e20c0c");
void navBrokerDeliverId_4(int target, int reqId, CNavBrokerPayload1 &val) __asm__("FUN_081dd2f0");
void dispatchNavBrokerId_4(char * const self, int reqId) __asm__("FUN_081c53b8");
void dispatchNavBrokerId_4(char * const self, int reqId)
{
    CNavBrokerPayload1 item;
    if (navBrokerFetchId_4(self + 172, reqId, item)) {
        char *q = self + 124;
        navBrokerDeliverId_4(*(int *)(q + 44), reqId, item);
    } else
        navBrokerFail_1(self, reqId, (int)0x80000004);
}

int navBrokerFetch_0(char *store, CNavBrokerPayload2 &out) __asm__("FUN_08e21380");
void navBrokerDeliver_0(int target, CNavBrokerPayload2 &val) __asm__("FUN_081cc334");
void dispatchNavBroker_0(char * const self) __asm__("FUN_081ba9e0");
void dispatchNavBroker_0(char * const self)
{
    CNavBrokerPayload2 item;
    if (navBrokerFetch_0(self + 172, item)) {
        char *q = self + 124;
        navBrokerDeliver_0(*(int *)(q + 44), item);
    }
}

int navBrokerFetch_1(char *store, CNavBrokerPayload2 &out) __asm__("FUN_08e21400");
void navBrokerDeliver_1(int target, CNavBrokerPayload2 &val) __asm__("FUN_081cc378");
void dispatchNavBroker_1(char * const self) __asm__("FUN_081baa34");
void dispatchNavBroker_1(char * const self)
{
    CNavBrokerPayload2 item;
    if (navBrokerFetch_1(self + 172, item)) {
        char *q = self + 124;
        navBrokerDeliver_1(*(int *)(q + 44), item);
    }
}

int navBrokerFetch_2(char *store, CNavBrokerPayload3 &out) __asm__("FUN_08e21480");
void navBrokerDeliver_2(int target, CNavBrokerPayload3 &val) __asm__("FUN_081cc4d0");
void dispatchNavBroker_2(char * const self) __asm__("FUN_081baae8");
void dispatchNavBroker_2(char * const self)
{
    CNavBrokerPayload3 item;
    if (navBrokerFetch_2(self + 172, item)) {
        char *q = self + 124;
        navBrokerDeliver_2(*(int *)(q + 44), item);
    }
}

int navBrokerFetch_3(char *store, CNavBrokerPayload2 &out) __asm__("FUN_08e223e0");
void navBrokerDeliver_3(int target, CNavBrokerPayload2 &val) __asm__("FUN_081ce5e4");
void dispatchNavBroker_3(char * const self) __asm__("FUN_081bc080");
void dispatchNavBroker_3(char * const self)
{
    CNavBrokerPayload2 item;
    if (navBrokerFetch_3(self + 172, item)) {
        char *q = self + 124;
        navBrokerDeliver_3(*(int *)(q + 44), item);
    }
}
