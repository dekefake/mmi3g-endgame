/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CArcListC1ERKS_=0x08e7281c _ZN16CConstituentItemC1EP12CConstituentP16CConstituentPathi=0x08e5ebe6 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char traversorFile[] __asm__("d_0986d7e4");

class CConstituent;
class CConstituentPath;

class CArcList {
public:
    CArcList(const CArcList &other);

private:
    int m_data[4];
};

struct CFeatureCellBase {
    int m_0[3];
};

struct CFeatureCell : public CFeatureCellBase, public CArcList {
    CFeatureCell(const CArcList &arcs) : CArcList(arcs) {}

    int m_28;
};

struct CConstituentCell {
    int m_0[6];
    int m_uses;
    int m_28;
};

class CConstituentItem {
public:
    CConstituentItem(CConstituent *constituent, CConstituentPath *path, int isNamed);

private:
    int m_data[3];
};

class CConstituentItems {
public:
    void append(const CConstituentItem &item) __asm__("FUN_08e5fc34");
};

class CConstituentTraversor {
public:
    CArcList *order(const CFeatureCell *cell) __asm__("FUN_08e5ef34");
    void addNamed(CConstituentCell *cell, CConstituent *constituent, void *name) __asm__("FUN_08e5fd98");

private:
    CConstituentPath *extendPath(void *name, int path) __asm__("FUN_08e5f828");

    int m_0;
    const int *m_path;
    CConstituentItems *m_items;
};

CArcList *CConstituentTraversor::order(const CFeatureCell *cell)
{
    if (cell == 0)
        hbAssertFailed(363, traversorFile);
    if (cell->m_28 != -1)
        hbAssertFailed(364, traversorFile);
    return new CArcList(*cell);
}

void CConstituentTraversor::addNamed(CConstituentCell *cell, CConstituent *constituent, void *name)
{
    if (cell == 0)
        hbAssertFailed(323, traversorFile);
    cell->m_uses++;
    CConstituentPath *path = extendPath(name, *m_path);
    m_items->append(CConstituentItem(constituent, path, 0));
}
