/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SViaTable {
public:
    int value() const __asm__("FUN_08ed08bc");
    int value_5() const __asm__("FUN_08ed0934");
    int value_4() const __asm__("FUN_08ed089c");
};

int SViaTable::value() const
{
    return 0;
}

int SViaTable::value_5() const
{
    return -123;
}

int SViaTable::value_4() const
{
    return -123;
}

int openViaList(int list) __asm__("FUN_08ed087c");

int openViaList(int list)
{
    return -123;
}

struct SKdvPoint;

int addKdvPoint(int list, const SKdvPoint *point) __asm__("FUN_08ed088c");

int addKdvPoint(int list, const SKdvPoint *point)
{
    return -123;
}

int findVia(int *via, SViaTable *table, int twid) __asm__("FUN_08ed0944");

int findVia(int *via, SViaTable *table, int twid)
{
    return 0;
}

struct SSegmentPosition;

int findVia(unsigned int *vias, int table, const SSegmentPosition *position) __asm__("FUN_08ed0954");

int findVia(unsigned int *vias, int table, const SSegmentPosition *position)
{
    return 0;
}
