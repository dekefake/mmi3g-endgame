/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11SFrozenNodeC1EP16CConstituentNodeS1_S1_=0x08e76a1c */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char sourceFileFreezer[] __asm__("s_0986efc0");

class CConstituentNode;

enum { NODE_THAWED = 1, NODE_UNIFYING };

struct SFrozenNode {
    SFrozenNode(CConstituentNode *root, CConstituentNode *path, CConstituentNode *node);

    CConstituentNode *m_node;
    CConstituentNode *m_value;
    CConstituentNode *m_root;
    int m_state;
};

class CFrozenNodes {
public:
    int count() const { return m_count; }
    SFrozenNode *&getLast() __asm__("FUN_08e76b08");
    void append(SFrozenNode *const &node) __asm__("FUN_08e76e68");

private:
    int m_count;
    int m_4[3];
};

extern CFrozenNodes frozenNodes __asm__("d_09d117bc");
extern CFrozenNodes thawedNodes __asm__("d_09d117ac");
extern CConstituentNode *resumedNode __asm__("d_09a5b24c");

void enterUnification() __asm__("FUN_08e76b70");
void leaveUnification() __asm__("FUN_08e76b20");
void freezeNode(CConstituentNode *path, CConstituentNode *node) __asm__("FUN_08e76fcc");

void leaveUnification()
{
    if (!thawedNodes.count() || thawedNodes.getLast()->m_state != NODE_UNIFYING)
        hbAssertFailed(147, sourceFileFreezer);
    thawedNodes.getLast()->m_state = NODE_THAWED;
}

void enterUnification()
{
    if (!thawedNodes.count() || thawedNodes.getLast()->m_state != NODE_THAWED)
        hbAssertFailed(140, sourceFileFreezer);
    thawedNodes.getLast()->m_state = NODE_UNIFYING;
}

void freezeNode(CConstituentNode *path, CConstituentNode *node)
{
    if (!resumedNode)
        hbAssertFailed(73, sourceFileFreezer);
    frozenNodes.append(new SFrozenNode(resumedNode, path, node));
}
