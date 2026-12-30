/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ei=0x08609b1c _ZN11CSwdlStringD1Ev=0x08609ae0 */

struct AvObject2;
class CRBLogBlockAttribute;
struct AvObject3;
class CSwdlString;

struct AvObject2 {
    int m_pad0[23];
    AvObject3 *m_92;
};

class CRBLogBlockAttribute {
public:
    int name() __asm__("FUN_0875ddf4");

    int m_0;
};

struct AvObject3 {
    int m_pad0[270];
    CRBLogBlockAttribute m_1080;
};

class CSwdlString {
public:
    CSwdlString(int);
    ~CSwdlString();
    int operator=(const CSwdlString &) __asm__("FUN_08609dd0");

    int m_pad0[3];
};

void readTrain(AvObject2 *name, CSwdlString *data) __asm__("FUN_08699184");

void readTrain(AvObject2 *name, CSwdlString *data)
{
    CSwdlString string(name->m_92->m_1080.name());
    *data = string;
}
