/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CArcEndC1ERKS_=0x08e6577c */
class CConstraint;
class CConstituentNode;

class CConstraintList {
public:
    CConstraint *&operator[](int index) __asm__("FUN_08e5dd64");
};

class CConstraintIterator {
public:
    CConstraint *current() const __asm__("FUN_08e5dd98");

private:
    CConstraintList *m_list;
    int m_index;
};

CConstraint *CConstraintIterator::current() const
{
    return (*m_list)[m_index];
}

class CConstituentPath {
public:
    CConstituentNode *&operator[](int index) __asm__("FUN_08e64880");
};

struct SPathCursor {
    CConstituentNode *get() const __asm__("FUN_08e648b4");

    CConstituentPath *m_path;
    int m_index;
};

CConstituentNode *SPathCursor::get() const
{
    return (*m_path)[m_index];
}

struct SFufValue1 {
    int m_node;
};

class CArcEnd {
public:
    CArcEnd(const CArcEnd &other);

private:
    SFufValue1 m_0;
    SFufValue1 m_4;
};

CArcEnd::CArcEnd(const CArcEnd &other) : m_0(other.m_0), m_4(other.m_4)
{
}
