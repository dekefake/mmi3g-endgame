/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSignPostTextC1Ev=0x0821127c _ZN13CSignPostTextD1Ev=0x082112d4 */

class CSignPostText;
class CVicinityDescription;
class CWhereAmI;

class CSignPostText {
public:
    CSignPostText();
    ~CSignPostText();

    int m_pad0[255];
};

class CVicinityDescription {
public:
    int isValid() __asm__("FUN_0820e806");
};

class CWhereAmI {
public:
    void addRoad(CVicinityDescription *, int, int, CSignPostText *) __asm__("FUN_0820fe08");
    void addAddresses(CVicinityDescription *, int, int, CSignPostText *, int *) __asm__("FUN_08210514");
    void addVicinity(CVicinityDescription *, int, CSignPostText *) __asm__("FUN_08211698");
    void addSide(CVicinityDescription *, int, int) __asm__("FUN_08211754");
};

void outputText(CWhereAmI *, CSignPostText *, int) __asm__("FUN_0820f0d4");
int isSameWay(int, int) __asm__("FUN_082235cc");

int isConnected(int way, int other) __asm__("FUN_08223c9c");

void CWhereAmI::addSide(CVicinityDescription *vicinity, int direction, int criteria)
{
    int value;

    if (vicinity->isValid()) {
        CSignPostText text;
        addVicinity(vicinity, criteria, &text);
        value = 0;
        addAddresses(vicinity, direction, criteria, &text, &value);
        if (!value)
            addRoad(vicinity, direction, criteria, &text);
        outputText(this, &text, criteria);
    }
}

int isConnected(int way, int other)
{
    if (way != other)
        return isSameWay(way, other);
    return 1;
}
