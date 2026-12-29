/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CGMapStyleTableReader {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int readRecord(int key, unsigned **out);

    unsigned readTable1(int key, unsigned **out) __asm__("FUN_08d1c6d8");
    unsigned readTable2(int key, unsigned **out) __asm__("FUN_08d1c7bc");
    unsigned readTable3(int key, unsigned **out) __asm__("FUN_08d1c904");
    unsigned readTable4(int key, unsigned **out) __asm__("FUN_08d1ca14");
    unsigned readTable5(int key, unsigned **out) __asm__("FUN_08d1ca60");
    unsigned readTable6(int key, unsigned **out) __asm__("FUN_08d1caf8");
    unsigned readTable7(int key, unsigned **out) __asm__("FUN_08d1ccb4");
    unsigned readTable8(int key, unsigned **out) __asm__("FUN_08d1cdd4");
    unsigned readTable9(int key, unsigned **out) __asm__("FUN_08d1cef4");
    unsigned readTable10(int key, unsigned **out) __asm__("FUN_08d1d018");
    unsigned readTable11(int key, unsigned **out) __asm__("FUN_08d1c488");
    unsigned readTable12(int key, unsigned **out) __asm__("FUN_08d1c4c2");
    unsigned readTable13(int key, unsigned **out) __asm__("FUN_08d1c808");
    unsigned readTable14(int key, unsigned **out) __asm__("FUN_08d1c8c8");
    unsigned readTable15(int key, unsigned **out) __asm__("FUN_08d1cb44");
    unsigned readTable16(int key, unsigned **out) __asm__("FUN_08d1cc04");
    unsigned readTable17(int key, unsigned **out) __asm__("FUN_08d1cd98");
    unsigned readTable18(int key, unsigned **out) __asm__("FUN_08d1c69c");
    unsigned readTable19(int key, unsigned **out) __asm__("FUN_08d1c950");
    unsigned readTable20(int key, unsigned **out) __asm__("FUN_08d1c9d8");
    unsigned readTable21(int key, unsigned **out) __asm__("FUN_08d1cc78");
    unsigned readTable22(int key, unsigned **out) __asm__("FUN_08d1c842");
    unsigned readTable23(int key, unsigned **out) __asm__("FUN_08d1cc3e");
    unsigned readTable24(int key, unsigned **out) __asm__("FUN_08d1ce6c");
    unsigned readTable25(int key, unsigned **out) __asm__("FUN_08d1cf90");
    unsigned readTable26(int key, unsigned **out) __asm__("FUN_08d1c724");
    unsigned readTable27(int key, unsigned **out) __asm__("FUN_08d1c770");
    unsigned readTable28(int key, unsigned **out) __asm__("FUN_08d1c87c");
    unsigned readTable29(int key, unsigned **out) __asm__("FUN_08d1c98c");
    unsigned readTable30(int key, unsigned **out) __asm__("FUN_08d1cd4c");
    unsigned readTable31(int key, unsigned **out) __asm__("FUN_08d1ce20");
    unsigned readTable32(int key, unsigned **out) __asm__("FUN_08d1cea8");
    unsigned readTable33(int key, unsigned **out) __asm__("FUN_08d1c604");
    unsigned readTable34(int key, unsigned **out) __asm__("FUN_08d1c650");
    unsigned readTable35(int key, unsigned **out) __asm__("FUN_08d1caac");
    unsigned readTable36(int key, unsigned **out) __asm__("FUN_08d1cfcc");
    unsigned readTable37(int key, unsigned **out) __asm__("FUN_08d1d0a4");
    unsigned readTable38(int key, unsigned **out) __asm__("FUN_08d1d0f0");
};

unsigned CGMapStyleTableReader::readTable1(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 88;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable2(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 48;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable3(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 48;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable4(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 44;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable5(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 92;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable6(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 40;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable7(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 100;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable8(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 80;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable9(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 48;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable10(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 40;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable11(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 32;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable12(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 32;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable13(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 64;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable14(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 32;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable15(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 32;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable16(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 64;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable17(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 32;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable18(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 8;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable19(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 8;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable20(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 8;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable21(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 8;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable22(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 16;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable23(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 16;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable24(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 16;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable25(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 16;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable26(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 36;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable27(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 12;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable28(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 12;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable29(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 12;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable30(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 12;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable31(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 12;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable32(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 12;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable33(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 20;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable34(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 20;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable35(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 20;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable36(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 20;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable37(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 20;
        *out = raw;
    }
    return count;
}
unsigned CGMapStyleTableReader::readTable38(int key, unsigned **out)
{
    unsigned count = 0;
    unsigned *ptr = (unsigned *)count;
    if (readRecord(key, &ptr) == 1) {
        unsigned *raw = ptr;
        count = *raw++ * 4 / 52;
        *out = raw;
    }
    return count;
}
