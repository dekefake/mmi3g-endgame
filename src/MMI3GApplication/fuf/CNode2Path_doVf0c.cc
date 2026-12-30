/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CPathRef {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08e655e0");
};

class CNode2Path : public CPathRef {
public:
    void doVf0c(int b, int c, int d) __asm__("FUN_08e663a8");
};

void CNode2Path::doVf0c(int b, int c, int d)
{
    CPathRef::destroy(b, c, d);
}
