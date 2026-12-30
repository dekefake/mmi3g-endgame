/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct FILE;

class CRBDiagConfigurator {
public:
    int load(FILE *file) __asm__("FUN_093a94bc");
};

class CRBDiagAction {
public:
    int execute(FILE *file) __asm__("FUN_093aa388");

private:
    CRBDiagConfigurator *m_impl;
};

int CRBDiagAction::execute(FILE *file)
{
    return m_impl->load(file);
}
