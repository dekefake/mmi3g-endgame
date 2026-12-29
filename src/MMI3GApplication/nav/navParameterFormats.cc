/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CPositionItemC1Ev=0x0820ec38 */

class ITextFormatter;

class CLimContent {
public:
    ITextFormatter *formatter() const __asm__("FUN_0820ed3a");
};

class CPositionItem {
public:
    CPositionItem();
    const int *point() const __asm__("FUN_0820e334");

private:
    int m_data[2];
};

int readPosition(const unsigned char *buffer, unsigned int size, const unsigned char **position, CPositionItem *item) __asm__("FUN_08e9ed78");
int formatPoint(ITextFormatter *formatter, const int *point) __asm__("FUN_08e9efb8");

int formatPosition(const unsigned char *buffer, unsigned int size, const unsigned char **position, const CLimContent *target) __asm__("FUN_08e9f9f0");

int formatPosition(const unsigned char *buffer, unsigned int size, const unsigned char **position, const CLimContent *target)
{
    CPositionItem item;
    readPosition(buffer, size, position, &item);
    ITextFormatter *formatter = target->formatter();
    return formatPoint(formatter, item.point());
}
