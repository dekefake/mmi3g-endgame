/* asmtree-syms: _ZN13CHBStringListC2Ei=0x08047d3c _ZN16CHBThreadOptionsC1Eii=0x08047e08 */
class CHBStringList {
public:
    CHBStringList(int capacity);

private:
    int m_0[4];
};

class CHBThreadOptions : public CHBStringList {
public:
    CHBThreadOptions(int thread, int capacity);

private:
    int m_thread;
};

CHBThreadOptions::CHBThreadOptions(int thread, int capacity) : CHBStringList(capacity), m_thread(thread)
{
}
