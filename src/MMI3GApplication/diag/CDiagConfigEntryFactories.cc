/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void *allocDiagConfigNode(unsigned size) __asm__("FUN_0807e738");
void initDiagChildA(void *node, void *parent, int a, int b, int id) __asm__("FUN_093b6680");
void initDiagChildB(void *node, void *parent, int a, int b, int id) __asm__("FUN_093afeb8");
void initDiagChildC(void *node, int a, void *parent, int b, int id) __asm__("FUN_093b0550");
void initDiagChildD(void *node, int a, void *parent, int b, int id) __asm__("FUN_093b163c");

class CDiagConfigEntryFactory {
public:
    void addChild(void *child) __asm__("FUN_093a5d78");
    void *createChildA(int a, int b) __asm__("FUN_093a7110");
    void *createChildB(int a, int b) __asm__("FUN_093a7500");
    void *createChildC(int a, int b) __asm__("FUN_093a723c");
    void *createChildD(int a, int b) __asm__("FUN_093a744c");
private:
    char m_pad0[16];
    int m_baseId;
};

void *CDiagConfigEntryFactory::createChildA(int a, int b)
{
    int id = m_baseId + 17;
    void *node = allocDiagConfigNode(52);
    if (node)
        initDiagChildA(node, this, a, b, id);
    addChild(node);
    return node;
}

void *CDiagConfigEntryFactory::createChildB(int a, int b)
{
    int id = m_baseId + 17;
    void *node = allocDiagConfigNode(88);
    if (node)
        initDiagChildB(node, this, a, b, id);
    addChild(node);
    return node;
}

void *CDiagConfigEntryFactory::createChildC(int a, int b)
{
    int id = m_baseId + 17;
    void *node = allocDiagConfigNode(84);
    if (node)
        initDiagChildC(node, a, this, b, id);
    addChild(node);
    return node;
}

void *CDiagConfigEntryFactory::createChildD(int a, int b)
{
    int id = m_baseId + 17;
    void *node = allocDiagConfigNode(48);
    if (node)
        initDiagChildD(node, a, this, b, id);
    addChild(node);
    return node;
}
