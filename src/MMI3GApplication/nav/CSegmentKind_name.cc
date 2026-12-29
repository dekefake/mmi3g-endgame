/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSignVectorC1Ei=0x082c2638 _ZN11CSignVectorD1Ev=0x0828c6e4 */

struct SVector {
    int m_id;
    int m_direction;
};

typedef int (*AcceptVector)(const SVector *vector);
int acceptVector(const SVector *vector) __asm__("FUN_082c2eb8");

class CSignVector {
public:
    CSignVector(int level);
    ~CSignVector();
    int collect(int key, AcceptVector accept) __asm__("FUN_082c26d0");
    int count() const __asm__("FUN_0828e2f4");
    SVector vectorOrNone(unsigned int index) __asm__("FUN_082c23b4");

private:
    int m_0[67];
};

struct SSegmentPart {
    int m_id;
};

class CSegmentKind {
public:
    int name() const __asm__("FUN_082c2f7c");

private:
    const SSegmentPart *m_part;
};

int CSegmentKind::name() const
{
    CSignVector vectors(3);
    if (vectors.collect(m_part->m_id, acceptVector) && vectors.count())
        return vectors.vectorOrNone(0).m_id;
    return 0x3ffff;
}
