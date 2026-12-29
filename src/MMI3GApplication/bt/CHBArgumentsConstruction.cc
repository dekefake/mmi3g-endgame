/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBStringListC2Ei=0x0806c468 _ZN12CHBArgumentsC1EPKci=0x0806c4e0 */

class CHBStringList {
public:
    CHBStringList(int value);

    int m_0[4];
};

class CHBArguments : public CHBStringList {
public:
    CHBArguments(const char *text, int value);

private:
    const char *m_16;
};

CHBArguments::CHBArguments(const char *text, int value)
    : CHBStringList(value)
{
    m_16 = text;
}
