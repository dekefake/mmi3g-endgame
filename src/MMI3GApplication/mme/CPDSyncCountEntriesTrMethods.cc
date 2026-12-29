/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDbConfig;

class CHBStringOrder {
public:
    int compare(const SDbConfig &a, const SDbConfig &b) const __asm__("FUN_08305d20");

    int m_0;
};

class CPDSyncCountEntriesTr {
public:
    unsigned getCount() const __asm__("FUN_087cbb82");

    int m_0[17];
    unsigned m_count;
};

class CPDSyncTracklistTr {
public:
    int getPosition() const __asm__("FUN_087cbc00");

    int m_0[23];
    int m_position;
};

class SDbConfigOrder : public CHBStringOrder {
public:
    int compare(const SDbConfig &a, const SDbConfig &b) const __asm__("FUN_087cb520");
};

int SDbConfigOrder::compare(const SDbConfig &a, const SDbConfig &b) const
{
    return CHBStringOrder::compare(a, b);
}

unsigned CPDSyncCountEntriesTr::getCount() const
{
    return m_count;
}

int CPDSyncTracklistTr::getPosition() const
{
    return m_position;
}
