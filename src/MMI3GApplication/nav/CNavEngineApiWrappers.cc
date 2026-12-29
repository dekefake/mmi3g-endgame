/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class INavEngineApi1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int call1_8(int v);
    virtual int call1_9(int v);
    virtual int call1_10(int v);
    virtual int call1_11(int v);
};
class INavEngineApi2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int call2_8(int a, int b);
    virtual int call2_9(int a, int b);
    virtual void v10();
    virtual int call2_11(int a, int b);
    virtual void v12();
    virtual void v13();
    virtual int call2_14(int a, int b);
    virtual int call2_15(int a, int b);
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual int call2_22(int a, int b);
    virtual void v23();
    virtual void v24();
    virtual int call2_25(int a, int b);
    virtual int call2_26(int a, int b);
};
class INavEngineApi3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int call3_17(int a, int b, int c);
    virtual void v18();
    virtual void v19();
    virtual int call3_20(int a, int b, int c);
    virtual int call3_21(int a, int b, int c);
};
extern INavEngineApi1 *g_navEngineApi1 __asm__("d_09cafd0c");
extern INavEngineApi2 *g_navEngineApi2 __asm__("d_09cafd0c");
extern INavEngineApi3 *g_navEngineApi3 __asm__("d_09cafd0c");

int navEngineCallFlag_0(int a, int b) __asm__("FUN_0829bb30");
int navEngineCallFlag_0(int a, int b)
{
    return g_navEngineApi1->call1_11(a | (b == 1)) ? 0 : -1;
}
int navEngineCallFlag_1(int a, int b) __asm__("FUN_0829bc30");
int navEngineCallFlag_1(int a, int b)
{
    return g_navEngineApi1->call1_10(a | (b == 1)) ? 0 : -1;
}
int navEngineCallFlag_2(int a, int b) __asm__("FUN_0829bd50");
int navEngineCallFlag_2(int a, int b)
{
    return g_navEngineApi1->call1_9(a | (b == 1)) ? 0 : -1;
}
int navEngineCallFlag_3(int a, int b) __asm__("FUN_0829bd80");
int navEngineCallFlag_3(int a, int b)
{
    return g_navEngineApi1->call1_8(a | (b == 1)) ? 0 : -1;
}
int navEngineCall2_0(int a, int b) __asm__("FUN_0829b9d0");
int navEngineCall2_0(int a, int b)
{
    return g_navEngineApi2->call2_14(a, b) ? 0 : -1;
}
int navEngineCall2_1(int a, int b) __asm__("FUN_0829b9fc");
int navEngineCall2_1(int a, int b)
{
    return g_navEngineApi2->call2_15(a, b) ? 0 : -1;
}
int navEngineCall2_2(int a, int b) __asm__("FUN_0829bb04");
int navEngineCall2_2(int a, int b)
{
    return g_navEngineApi2->call2_11(a, b) ? 0 : -1;
}
int navEngineCall2_3(int a, int b) __asm__("FUN_0829bc60");
int navEngineCall2_3(int a, int b)
{
    return g_navEngineApi2->call2_9(a, b) ? 0 : -1;
}
int navEngineCall2_4(int a, int b) __asm__("FUN_0829bdb0");
int navEngineCall2_4(int a, int b)
{
    return g_navEngineApi2->call2_8(a, b) ? 0 : -1;
}
int navEngineCall2_5(int a, int b) __asm__("FUN_0829b7fc");
int navEngineCall2_5(int a, int b)
{
    return g_navEngineApi2->call2_26(a, b) ? 0 : -1;
}
int navEngineCall2_6(int a, int b) __asm__("FUN_0829b848");
int navEngineCall2_6(int a, int b)
{
    return g_navEngineApi2->call2_22(a, b) ? 0 : -1;
}
int navEngineCall2_7(int a, int b) __asm__("FUN_0829b9a4");
int navEngineCall2_7(int a, int b)
{
    return g_navEngineApi2->call2_25(a, b) ? 0 : -1;
}
int navEngineCall3_0(int a, int b, int c) __asm__("FUN_0829b974");
int navEngineCall3_0(int a, int b, int c)
{
    return g_navEngineApi3->call3_17(a, b, c) ? 0 : -1;
}
int navEngineCall3_1(int a, int b, int c) __asm__("FUN_0829ba28");
int navEngineCall3_1(int a, int b, int c)
{
    return g_navEngineApi3->call3_20(a, b, c) ? 0 : -1;
}
int navEngineCall3_2(int a, int b, int c) __asm__("FUN_0829ba58");
int navEngineCall3_2(int a, int b, int c)
{
    return g_navEngineApi3->call3_21(a, b, c) ? 0 : -1;
}

class INavItemTester {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int testSlot12(void *node, int val);
};
struct CNavTestNode {
    int m_vtable;
    int m_valid;
    int m_pad8;
    int m_values[6];
};

int navTestNode_0(CNavTestNode *node, INavItemTester *tester) __asm__("FUN_08231e8c");
int navTestNode_0(CNavTestNode *node, INavItemTester *tester)
{
    int ok = 0;
    if (node->m_valid && node->m_values[0] && tester->testSlot12(node, node->m_values[0]))
        ok = 1;
    return ok;
}
int navTestNode_1(CNavTestNode *node, INavItemTester *tester) __asm__("FUN_08231ec2");
int navTestNode_1(CNavTestNode *node, INavItemTester *tester)
{
    int ok = 0;
    if (node->m_valid && node->m_values[1] && tester->testSlot12(node, node->m_values[1]))
        ok = 1;
    return ok;
}
int navTestNode_2(CNavTestNode *node, INavItemTester *tester) __asm__("FUN_08231ef8");
int navTestNode_2(CNavTestNode *node, INavItemTester *tester)
{
    int ok = 0;
    if (node->m_valid && node->m_values[2] && tester->testSlot12(node, node->m_values[2]))
        ok = 1;
    return ok;
}
int navTestNode_3(CNavTestNode *node, INavItemTester *tester) __asm__("FUN_08231f2e");
int navTestNode_3(CNavTestNode *node, INavItemTester *tester)
{
    int ok = 0;
    if (node->m_valid && node->m_values[3] && tester->testSlot12(node, node->m_values[3]))
        ok = 1;
    return ok;
}
int navTestNode_4(CNavTestNode *node, INavItemTester *tester) __asm__("FUN_08231f64");
int navTestNode_4(CNavTestNode *node, INavItemTester *tester)
{
    int ok = 0;
    if (node->m_valid && node->m_values[4] && tester->testSlot12(node, node->m_values[4]))
        ok = 1;
    return ok;
}
int navTestNode_5(CNavTestNode *node, INavItemTester *tester) __asm__("FUN_08231f9a");
int navTestNode_5(CNavTestNode *node, INavItemTester *tester)
{
    int ok = 0;
    if (node->m_valid && node->m_values[5] && tester->testSlot12(node, node->m_values[5]))
        ok = 1;
    return ok;
}
