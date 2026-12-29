/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CStringNamesItemD1Ev=0x08e71548 _ZN20CUnifyStatisticsItemD1Ev=0x08e75b7c _ZdlPv=0x0807e414 */
class CStringNames;
class CStringNamesItem;
class CUnifyStatistics;
class CUnifyStatisticsItem;

class CStringNamesItem {
public:
    ~CStringNamesItem();
};

class CStringNames {
public:
    void release() __asm__("FUN_08e71574");
};

class CUnifyStatisticsItemBase {
public:
    void destroy() __asm__("FUN_08e75b14");
};

class CUnifyStatisticsItem : public CUnifyStatisticsItemBase {
public:
    ~CUnifyStatisticsItem();
};

class CUnifyStatistics {
public:
    void release() __asm__("FUN_08e75b90");
};

extern CStringNamesItem *s_stringNamesValue __asm__("d_09a5b230");
extern CUnifyStatisticsItem *s_unifyStatisticsValue __asm__("d_09a5b248");

void CStringNames::release()
{
    if (s_stringNamesValue) {
        delete s_stringNamesValue;
        s_stringNamesValue = 0;
    }
}

CUnifyStatisticsItem::~CUnifyStatisticsItem()
{
    CUnifyStatisticsItemBase::destroy();
}

void CUnifyStatistics::release()
{
    if (s_unifyStatisticsValue) {
        delete s_unifyStatisticsValue;
        s_unifyStatisticsValue = 0;
    }
}
