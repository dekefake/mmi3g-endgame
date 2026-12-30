/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDSIServiceAdapter;
class CDSIServiceAdapterData;

class CDSIServiceAdapterData {
public:
    short m_0;
};

class CDSIServiceAdapter {
public:
    int isEqual(CDSIServiceAdapterData *dSIServiceAdapterData, CDSIServiceAdapterData *dSIServiceAdapterData2) __asm__("FUN_086fde70");
};

int CDSIServiceAdapter::isEqual(CDSIServiceAdapterData *dSIServiceAdapterData, CDSIServiceAdapterData *dSIServiceAdapterData2)
{
    return dSIServiceAdapterData->m_0 > dSIServiceAdapterData2->m_0 ? -1 : (dSIServiceAdapterData2->m_0 > dSIServiceAdapterData->m_0);
}
