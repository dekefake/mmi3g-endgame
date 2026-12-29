/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CStringList;

class CPlainListHandler {
public:
    void setList(CStringList *list) __asm__("FUN_081fd314");
    int errorState() const __asm__("FUN_081fe42c");

private:
    int m_pad0[2];
    int m_errorState;
    int m_pad12[3];
    CStringList *m_list;
};

void CPlainListHandler::setList(CStringList *list)
{
    m_list = list;
}

int CPlainListHandler::errorState() const
{
    return m_errorState;
}
