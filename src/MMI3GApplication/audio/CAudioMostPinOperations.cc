/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ei=0x08609b1c _ZN11CSwdlStringD1Ev=0x08609ae0 */

struct AudioObject2;
struct AudioObject3;
class CSwdlString;

struct AudioObject2 {
    int m_pad0[23];
    int m_92;
};

struct AudioObject3 {
    int m_pad0[23];
    int m_92;
};

class CSwdlString {
public:
    CSwdlString(int);
    ~CSwdlString();
    int operator=(const CSwdlString &) __asm__("FUN_08609dd0");

    int m_pad0[3];
};

int invoke(int) __asm__("FUN_0875e988");
int invoke2(int) __asm__("FUN_0875e9a4");
int invoke3(int) __asm__("FUN_0875e9c0");
int invoke4(int) __asm__("FUN_08760f80");
int invoke5(int) __asm__("FUN_08760f9c");

int audioObjectUpdate(AudioObject2 *object, CSwdlString *data, int *data2, int *data3) __asm__("FUN_08699678");
void audioObjectUpdate2(AudioObject3 *object, int *data, CSwdlString *data2) __asm__("FUN_0869a03c");

int audioObjectUpdate(AudioObject2 *object, CSwdlString *data, int *data2, int *data3)
{
    int result;

    {
        CSwdlString string(invoke(object->m_92 + 2980));
        *data = string;
    }
    *data2 = invoke2(object->m_92 + 2980);
    result = invoke3(object->m_92 + 2980);
    *data3 = result;
    return result;
}

void audioObjectUpdate2(AudioObject3 *object, int *data, CSwdlString *data2)
{
    *data = invoke4(object->m_92 + 8536);
    CSwdlString string(invoke5(object->m_92 + 8536));
    *data2 = string;
}
