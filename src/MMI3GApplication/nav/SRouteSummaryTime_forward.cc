/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SRouteSummaryTimeData {
public:
    SRouteSummaryTimeData &operator=(const SRouteSummaryTimeData &other) __asm__("FUN_081cfd64");
};

class SRouteSummaryTime : public SRouteSummaryTimeData {
public:
    SRouteSummaryTimeData &forward(const SRouteSummaryTimeData &other) __asm__("FUN_081cfd90");
};

SRouteSummaryTimeData &SRouteSummaryTime::forward(const SRouteSummaryTimeData &other)
{
    return SRouteSummaryTimeData::operator=(other);
}
