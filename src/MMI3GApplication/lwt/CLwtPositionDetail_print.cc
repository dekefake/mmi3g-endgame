/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 sprintf=0x0804bf58 .LC0=0x09a1f3b8 */

#pragma interface

extern "C" {
void *memcpy(void *target, const void *source, unsigned size);
int sprintf(char *target, const char *format, ...);
}

struct SLwtReplyPart;

extern const char fieldLetter __asm__("d_09a5fa54");

struct SLwtPosition {
    int m_kind;
    int m_number;
    char m_side;
};

class CLwtPositionDetail {
public:
    int print(char **target, unsigned *space, const SLwtReplyPart *part) __asm__("FUN_09392270");

private:
    enum { NumberField = 123, SideField = 259, TextSize = 48 };

    int append(const char *text, char **target, unsigned *space) __asm__("FUN_0938a890");

    int m_0[2];
    SLwtPosition m_position;
};

int CLwtPositionDetail::print(char **target, unsigned *space, const SLwtReplyPart *part)
{
    memcpy(&m_position, part, sizeof m_position);
    char text[TextSize];
    sprintf(text, "%c%d=%ld%c%d=%ld", fieldLetter, NumberField, m_position.m_number, fieldLetter, SideField, m_position.m_side);
    return append(text, target, space);
}
