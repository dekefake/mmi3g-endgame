/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Xml Xml;
typedef struct Xml2 Xml2;

struct Xml {
    int m_pad0[5];
    int m_20;
    int m_24;
};

struct Xml2 {
    int m_0;
    int m_4;
    int m_8;
};

void TextRef_unlock2(int) __asm__("FUN_08b03f30");
int memoryFree(Xml2 *) __asm__("FUN_08c40084");
int compilerFreeName(int, int) __asm__("FUN_08c52494");

void xmlUpdate(Xml *object) __asm__("FUN_08ba9cf4");
void xmlRelease(int value, Xml2 *data) __asm__("FUN_08c460cc");

void xmlUpdate(Xml *object)
{
    int value;

    if (object->m_24) {
        value = object->m_20;
        if (!value) {
            object->m_24 = value;
        } else {
            TextRef_unlock2(value);
            object->m_24 = 0;
        }
    }
}

void xmlRelease(int value, Xml2 *data)
{
    if (data) {
        compilerFreeName(value, data->m_0);
        compilerFreeName(value, data->m_4);
        compilerFreeName(value, data->m_8);
        memoryFree(data);
    }
}
