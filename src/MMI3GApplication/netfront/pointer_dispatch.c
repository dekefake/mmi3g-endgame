/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void NodeSendPointer(int, int, int, int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08a4393c");

void pointer_dispatch_NodeSendPointer(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a43a38");
void pointer_dispatch_NodeSendPointer(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 3, -1, 0, d, s0, s1, s2, 0, s3, s4);
}

void pointer_dispatch_NodeSendPointer2(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a43a78");
void pointer_dispatch_NodeSendPointer2(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 4, -1, 0, d, s0, s1, s2, 0, s3, s4);
}

void pointer_dispatch_NodeSendPointer3(int a, int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08a43ab8");
void pointer_dispatch_NodeSendPointer3(int a, int b, int c, int d, int s0, int s1, int s2)
{
    NodeSendPointer(a, b, c, 5, -1, 0, d, s0, -1, s1, 0, 0, s2);
}

void pointer_dispatch_NodeSendPointer4(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a43af4");
void pointer_dispatch_NodeSendPointer4(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 6, -1, 0, d, s0, -1, s1, s2, s3, s4);
}

void pointer_dispatch_NodeSendPointer5(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a43b34");
void pointer_dispatch_NodeSendPointer5(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 7, -1, 0, d, s0, s1, s2, 0, s3, s4);
}

void pointer_dispatch_NodeSendPointer6(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43b74");
void pointer_dispatch_NodeSendPointer6(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendPointer(a, b, c, 8, -1, 0, d, s0, s1, s2, 0, 2, s3);
}

void pointer_dispatch_NodeSendPointer7(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a43bb4");
void pointer_dispatch_NodeSendPointer7(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 9, -1, 0, d, s0, s1, s2, 0, s3, s4);
}

void pointer_dispatch_NodeSendPointer8(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43cc8");
void pointer_dispatch_NodeSendPointer8(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 3, d, 0, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer9(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43d08");
void pointer_dispatch_NodeSendPointer9(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 4, d, 0, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer10(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43d48");
void pointer_dispatch_NodeSendPointer10(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendPointer(a, b, c, 5, d, 0, s0, s1, -1, s2, 0, 0, s3);
}

void pointer_dispatch_NodeSendPointer11(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43d84");
void pointer_dispatch_NodeSendPointer11(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 6, d, 0, s0, s1, -1, s2, s3, s4, s5);
}

void pointer_dispatch_NodeSendPointer12(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43dc4");
void pointer_dispatch_NodeSendPointer12(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 7, d, 0, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer13(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a43e04");
void pointer_dispatch_NodeSendPointer13(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 8, d, 0, s0, s1, s2, s3, 0, 2, s4);
}

void pointer_dispatch_NodeSendPointer14(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43e44");
void pointer_dispatch_NodeSendPointer14(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 9, d, 0, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer15(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43eec");
void pointer_dispatch_NodeSendPointer15(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 3, -1, d, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer16(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43f2c");
void pointer_dispatch_NodeSendPointer16(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 4, -1, d, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer17(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a43f6c");
void pointer_dispatch_NodeSendPointer17(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    NodeSendPointer(a, b, c, 5, -1, d, s0, s1, -1, s2, 0, 0, s3);
}

void pointer_dispatch_NodeSendPointer18(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43fa8");
void pointer_dispatch_NodeSendPointer18(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 6, -1, d, s0, s1, -1, s2, s3, s4, s5);
}

void pointer_dispatch_NodeSendPointer19(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a43fe8");
void pointer_dispatch_NodeSendPointer19(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 7, -1, d, s0, s1, s2, s3, 0, s4, s5);
}

void pointer_dispatch_NodeSendPointer20(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4) __asm__("FUN_08a44028");
void pointer_dispatch_NodeSendPointer20(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4)
{
    NodeSendPointer(a, b, c, 8, -1, d, s0, s1, s2, s3, 0, 2, s4);
}

void pointer_dispatch_NodeSendPointer21(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5) __asm__("FUN_08a44068");
void pointer_dispatch_NodeSendPointer21(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5)
{
    NodeSendPointer(a, b, c, 9, -1, d, s0, s1, s2, s3, 0, s4, s5);
}
