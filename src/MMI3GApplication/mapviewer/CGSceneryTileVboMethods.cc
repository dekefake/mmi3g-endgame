/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSceneryTileVboEntry;

class CSceneryTileVboData {
public:
    SSceneryTileVboEntry &vertexOffset(int array) const __asm__("FUN_0936a7b4");

    int m_0;
};

class CGSceneryTileVbo {
public:
    int vertexOffset(int array) const __asm__("FUN_0936a80c");

private:
    int m_0[145];
    CSceneryTileVboData m_580;
};

class SSceneryTileVboEntry {
public:
    int m_0;
};

int CGSceneryTileVbo::vertexOffset(int array) const
{
    return m_580.vertexOffset(array).m_0;
}
