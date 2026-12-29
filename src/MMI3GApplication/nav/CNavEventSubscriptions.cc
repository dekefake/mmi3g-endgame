/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavEventIdListC1Ei=0x080728b0 _ZN15CNavEventIdListD1Ev=0x080728e0 */

struct CNavEventIdList {
    int m_data[4];
    CNavEventIdList(int cap);
    ~CNavEventIdList();
    void insert(int index, int count, const int *values) __asm__("FUN_0806dee8");
};
int navRegisterEvents(void *broker, CNavEventIdList &ids, void *listener) __asm__("FUN_08e46494");
int navUnregisterEvents(void *broker, CNavEventIdList &ids, void *listener) __asm__("FUN_08e464d4");

extern const int g_navEvIds_0[] __asm__("d_094123dc");
extern char g_navEvBroker_0[] __asm__("d_09a76580");
void subscribeNavEvents_0(void *listener, int unregister) __asm__("FUN_081e88b8");
void subscribeNavEvents_0(void *listener, int unregister)
{
    CNavEventIdList list(2);
    list.insert(0, 2, g_navEvIds_0);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_0, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_0, list, listener);
}

extern const int g_navEvIds_1[] __asm__("d_09413374");
extern char g_navEvBroker_1[] __asm__("d_09a76700");
void subscribeNavEvents_1(void *listener, int unregister) __asm__("FUN_081ea790");
void subscribeNavEvents_1(void *listener, int unregister)
{
    CNavEventIdList list(2);
    list.insert(0, 2, g_navEvIds_1);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_1, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_1, list, listener);
}

extern const int g_navEvIds_2[] __asm__("d_094137dc");
extern char g_navEvBroker_2[] __asm__("d_09a76650");
void subscribeNavEvents_2(void *listener, int unregister) __asm__("FUN_081eb708");
void subscribeNavEvents_2(void *listener, int unregister)
{
    CNavEventIdList list(4);
    list.insert(0, 4, g_navEvIds_2);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_2, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_2, list, listener);
}

extern const int g_navEvIds_3[] __asm__("d_09414190");
extern char g_navEvBroker_3[] __asm__("d_09a76670");
void subscribeNavEvents_3(void *listener, int unregister) __asm__("FUN_081eccec");
void subscribeNavEvents_3(void *listener, int unregister)
{
    CNavEventIdList list(11);
    list.insert(0, 11, g_navEvIds_3);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_3, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_3, list, listener);
}

extern const int g_navEvIds_4[] __asm__("d_09414dec");
extern char g_navEvBroker_4[] __asm__("d_09a7688c");
void subscribeNavEvents_4(void *listener, int unregister) __asm__("FUN_081ef72c");
void subscribeNavEvents_4(void *listener, int unregister)
{
    CNavEventIdList list(9);
    list.insert(0, 9, g_navEvIds_4);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_4, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_4, list, listener);
}

extern const int g_navEvIds_5[] __asm__("d_0941505c");
extern char g_navEvBroker_5[] __asm__("d_09a768f0");
void subscribeNavEvents_5(void *listener, int unregister) __asm__("FUN_081f0300");
void subscribeNavEvents_5(void *listener, int unregister)
{
    CNavEventIdList list(4);
    list.insert(0, 4, g_navEvIds_5);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_5, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_5, list, listener);
}

extern const int g_navEvIds_6[] __asm__("d_0941583c");
extern char g_navEvBroker_6[] __asm__("d_09a7692c");
void subscribeNavEvents_6(void *listener, int unregister) __asm__("FUN_081f1524");
void subscribeNavEvents_6(void *listener, int unregister)
{
    CNavEventIdList list(6);
    list.insert(0, 6, g_navEvIds_6);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_6, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_6, list, listener);
}

extern const int g_navEvIds_7[] __asm__("d_0941714c");
extern char g_navEvBroker_7[] __asm__("d_09a76afc");
void subscribeNavEvents_7(void *listener, int unregister) __asm__("FUN_081f53d0");
void subscribeNavEvents_7(void *listener, int unregister)
{
    CNavEventIdList list(3);
    list.insert(0, 3, g_navEvIds_7);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_7, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_7, list, listener);
}

extern const int g_navEvIds_8[] __asm__("d_09418798");
extern char g_navEvBroker_8[] __asm__("d_09a76cc8");
void subscribeNavEvents_8(void *listener, int unregister) __asm__("FUN_081f869c");
void subscribeNavEvents_8(void *listener, int unregister)
{
    CNavEventIdList list(2);
    list.insert(0, 2, g_navEvIds_8);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_8, list, listener);
    else
        navUnregisterEvents(g_navEvBroker_8, list, listener);
}

extern const int g_navEvIds_9[] __asm__("d_09410e00");
extern char g_navEvBroker_9[] __asm__("d_09a763a8");
void subscribeNavEvents_9(void *listener, int unregister) __asm__("FUN_081e1de4");
void subscribeNavEvents_9(void *listener, int unregister)
{
    CNavEventIdList list(17);
    list.insert(0, 17, g_navEvIds_9);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_9, list, (char *)listener + 172);
    else
        navUnregisterEvents(g_navEvBroker_9, list, (char *)listener + 172);
}

extern const int g_navEvIds_10[] __asm__("d_0941184c");
extern char g_navEvBroker_10[] __asm__("d_09a76518");
void subscribeNavEvents_10(void *listener, int unregister) __asm__("FUN_081e6164");
void subscribeNavEvents_10(void *listener, int unregister)
{
    CNavEventIdList list(2);
    list.insert(0, 2, g_navEvIds_10);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_10, list, (char *)listener + 168);
    else
        navUnregisterEvents(g_navEvBroker_10, list, (char *)listener + 168);
}

extern const int g_navEvIds_11[] __asm__("d_09412224");
extern char g_navEvBroker_11[] __asm__("d_09a76570");
void subscribeNavEvents_11(void *listener, int unregister) __asm__("FUN_081e7908");
void subscribeNavEvents_11(void *listener, int unregister)
{
    CNavEventIdList list(2);
    list.insert(0, 2, g_navEvIds_11);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_11, list, (char *)listener + 436);
    else
        navUnregisterEvents(g_navEvBroker_11, list, (char *)listener + 436);
}

extern const int g_navEvIds_12[] __asm__("d_094126d4");
extern char g_navEvBroker_12[] __asm__("d_09a76624");
void subscribeNavEvents_12(void *listener, int unregister) __asm__("FUN_081e8ec4");
void subscribeNavEvents_12(void *listener, int unregister)
{
    CNavEventIdList list(3);
    list.insert(0, 3, g_navEvIds_12);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_12, list, (char *)listener + 144);
    else
        navUnregisterEvents(g_navEvBroker_12, list, (char *)listener + 144);
}

extern const int g_navEvIds_13[] __asm__("d_094152c4");
extern char g_navEvBroker_13[] __asm__("d_09a7691c");
void subscribeNavEvents_13(void *listener, int unregister) __asm__("FUN_081f0aec");
void subscribeNavEvents_13(void *listener, int unregister)
{
    CNavEventIdList list(3);
    list.insert(0, 3, g_navEvIds_13);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_13, list, (char *)listener + 204);
    else
        navUnregisterEvents(g_navEvBroker_13, list, (char *)listener + 204);
}

extern const int g_navEvIds_14[] __asm__("d_09416308");
extern char g_navEvBroker_14[] __asm__("d_09a769cc");
void subscribeNavEvents_14(void *listener, int unregister) __asm__("FUN_081f2908");
void subscribeNavEvents_14(void *listener, int unregister)
{
    CNavEventIdList list(13);
    list.insert(0, 13, g_navEvIds_14);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_14, list, (char *)listener + 388);
    else
        navUnregisterEvents(g_navEvBroker_14, list, (char *)listener + 388);
}

extern const int g_navEvIds_15[] __asm__("d_09416c40");
extern char g_navEvBroker_15[] __asm__("d_09a76a88");
void subscribeNavEvents_15(void *listener, int unregister) __asm__("FUN_081f4868");
void subscribeNavEvents_15(void *listener, int unregister)
{
    CNavEventIdList list(3);
    list.insert(0, 3, g_navEvIds_15);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_15, list, (char *)listener + 128);
    else
        navUnregisterEvents(g_navEvBroker_15, list, (char *)listener + 128);
}

extern const int g_navEvIds_16[] __asm__("d_09417efc");
extern char g_navEvBroker_16[] __asm__("d_09a76b78");
void subscribeNavEvents_16(void *listener, int unregister) __asm__("FUN_081f68e8");
void subscribeNavEvents_16(void *listener, int unregister)
{
    CNavEventIdList list(12);
    list.insert(0, 12, g_navEvIds_16);
    if (!unregister)
        navRegisterEvents(g_navEvBroker_16, list, (char *)listener + 404);
    else
        navUnregisterEvents(g_navEvBroker_16, list, (char *)listener + 404);
}
