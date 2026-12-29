/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CG3dVertex;

class CG3dJVDrawList {
public:
    int addTriangle(const CG3dVertex *vertices, const void *material, unsigned short flags) __asm__("FUN_080c3e10");
};

class CG3dVertex {
public:
    int m_0;
};

class CG3dJVSymbolicExit {
public:
    int addTo(CG3dJVDrawList *drawList) const __asm__("FUN_080c6068");

private:
    int m_0[21];
    CG3dVertex m_84;
};

int CG3dJVSymbolicExit::addTo(CG3dJVDrawList *drawList) const
{
    return drawList->addTriangle(&m_84, 0, 0);
}
