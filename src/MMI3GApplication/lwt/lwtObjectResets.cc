/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z11fillLwtDataP7SLimJobP11SLimLwtData=0x08f05fd0 _Z14releaseSpellerP23CLwtPoiCategorieSpeller=0x08f1ac64 _ZN24CLwtPoiRouteSearcherBase6cancelEv=0x08f27070 */
struct SLimLwtData {
    int m_0[1280];
    int m_5120;
};

struct SLimJob {
    int m_0[941];
    int m_3764;
};

void fillLwtData(SLimJob *job, SLimLwtData *data)
{
    data->m_5120 = job->m_3764;
}

struct CLwtPoiCategorieSpeller {
    int m_0[1110];
    int m_4440;
};

void releaseSpeller(CLwtPoiCategorieSpeller *speller)
{
    speller->m_4440 = -1;
}

class CLwtPoiRouteSearcherBase {
public:
    void cancel();

private:
    int m_0[221];
    int m_884;
};

void CLwtPoiRouteSearcherBase::cancel()
{
    m_884 = 1;
}
