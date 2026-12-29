/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGrmDbmJobCorridor=0x0941d724 _ZN14CGrmDbmJobBaseC2EPKci=0x0820bf0c _ZN18CGrmDbmJobCorridorC1Ei=0x0820bfa4 */

#pragma interface

extern const char s_corridorJobName[] __asm__("s_0941d75c");

class CGrmDbmJobBase {
public:
    CGrmDbmJobBase(const char *name, int job);
    virtual ~CGrmDbmJobBase();

    int m_4[9];
};

class SDestinationList {
public:
    void clear() __asm__("FUN_08ecb414");
    int m_0[21];
};

class CGrmDbmJobCorridor : public CGrmDbmJobBase {
public:
    CGrmDbmJobCorridor(int job);

private:
    int m_corridor;
    int m_wayHandle;
    int m_way;
    int m_id;
    int m_tripNumber;
    int m_segment;
    SDestinationList m_destinations;
    int m_148;
};

CGrmDbmJobCorridor::CGrmDbmJobCorridor(int job)
    : CGrmDbmJobBase(s_corridorJobName, job), m_corridor(0)
{
    m_way = -1;
    m_148 = 0;
    m_wayHandle = 0;
    m_id = 0;
    m_tripNumber = 0;
    m_segment = 0;
    m_destinations.clear();
}
