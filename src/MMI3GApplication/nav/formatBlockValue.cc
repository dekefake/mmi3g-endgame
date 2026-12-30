/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CNavBlockPayloadC1Ev=0x0820f0c0 */

class ITextFormatter;
class CMostBlock;

class CLimContent {
public:
    ITextFormatter *formatter() const __asm__("FUN_0820ed3a");
};

class CNavBlockPayload {
public:
    CNavBlockPayload();
    const unsigned short *data() const __asm__("FUN_081fd174");

private:
    int m_data[2];
};

void readMostBlock(CMostBlock *block, const unsigned short *data) __asm__("FUN_08e9e9c4");

class CMostBlock {
public:
    CMostBlock(const unsigned short *data) { readMostBlock(this, data); }

private:
    unsigned short m_size;
    const char *m_data;
};

int readBlock(const unsigned char *buffer, unsigned size, const unsigned char **position, CNavBlockPayload *payload) __asm__("FUN_08e9ee40");
int formatBlock(ITextFormatter *formatter, const CMostBlock *block) __asm__("FUN_08ea1580");
int formatBlockValue(const unsigned char *buffer, unsigned size, const unsigned char **position, const CLimContent *target) __asm__("FUN_08e9fa58");

int formatBlockValue(const unsigned char *buffer, unsigned size, const unsigned char **position, const CLimContent *target)
{
    CNavBlockPayload payload;
    readBlock(buffer, size, position, &payload);
    ITextFormatter *formatter = target->formatter();
    CMostBlock block(payload.data());
    return formatBlock(formatter, &block);
}
