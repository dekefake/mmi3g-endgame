/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CStartInfo;
class CStartInfoElement;

class CStartInfoElement {
public:
    char m_0[1];
};

class CStartInfo {
public:
    static CStartInfoElement *at(CStartInfoElement *value, int value2) __asm__("FUN_08ed5a68");
};

CStartInfoElement *CStartInfo::at(CStartInfoElement *value, int value2)
{
    return !value ? value : &value[value2];
}
