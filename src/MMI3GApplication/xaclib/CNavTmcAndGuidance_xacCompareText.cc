/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTextNormalizer {
public:
    int forward(int, int) __asm__("FUN_08e7e198");
    int forward2(int, int, int) __asm__("FUN_08e7e1ba");
    int forward3(int, int, int) __asm__("FUN_08e7e206");
    int callVf38(int) __asm__("FUN_08e7e228");
    int convert(int, int, int) __asm__("FUN_08e7e25c");
    int callVf5c(int, int, int) __asm__("FUN_08e7e274");
    int callVf60(int, int, int) __asm__("FUN_08e7e28c");
};

CTextNormalizer *tmcGetDriverHandle() __asm__("FUN_08277ae4");
int xacCompareText(int value, int value2) __asm__("FUN_08277bd8");
int xacCompare(int first, int second, int size) __asm__("FUN_08277c08");
bool update(int, int, int, int) __asm__("FUN_08277c84");
bool xacCompareNames(int value, int value2) __asm__("FUN_08277cd4");
int xacCompareKeys(int value, int value2, int length) __asm__("FUN_08277cf0");
int xacTextLength(int text) __asm__("FUN_08277d28");
int xacConvertText(int text, int converted, int size) __asm__("FUN_08277d94");
int tmcGetDriverHandle2(int value, int value2, int value3) __asm__("FUN_08277e0c");
int tmcGetDriverHandle3(int value, int value2, int value3) __asm__("FUN_08277e64");
int xacMakeKey(int text, int key) __asm__("FUN_08277ebc");
bool xacReadNameChunk(int, int, int, int) __asm__("FUN_08278740");
bool xacReadPoiChunk(int poi, int parts, int chunk) __asm__("FUN_08278cac");

int xacCompareText(int value, int value2)
{
    return tmcGetDriverHandle()->forward(value, value2);
}

int xacCompare(int first, int second, int size)
{
    return tmcGetDriverHandle()->forward2(first, second, size);
}

bool xacCompareNames(int value, int value2)
{
    return update(value, value2, 32767, 0);
}

int xacCompareKeys(int value, int value2, int length)
{
    return tmcGetDriverHandle()->forward3(value, value2, length);
}

int xacTextLength(int text)
{
    return tmcGetDriverHandle()->callVf38(text);
}

int xacConvertText(int text, int converted, int size)
{
    return tmcGetDriverHandle()->convert(text, converted, size);
}

int tmcGetDriverHandle2(int value, int value2, int value3)
{
    return tmcGetDriverHandle()->callVf5c(value, value2, value3);
}

int tmcGetDriverHandle3(int value, int value2, int value3)
{
    return tmcGetDriverHandle()->callVf60(value, value2, value3);
}

int xacMakeKey(int text, int key)
{
    tmcGetDriverHandle3(text, key, 9);
    return key;
}

bool xacReadPoiChunk(int poi, int parts, int chunk)
{
    return xacReadNameChunk(0, poi, parts, chunk);
}
