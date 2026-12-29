/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _ZN8CGGRLineC1EPK13SGGRLinePointjP11CGGRLineJobPvi=0x092f3b70 */
void *operator new(unsigned size) throw();

struct SGGRLinePoint;
class CGGRLineJob;

struct SGGRLineStyle {
    int m_0[3];
    int m_job;
};

class CGGRLine {
public:
    CGGRLine(const SGGRLinePoint *points, unsigned count, CGGRLineJob *job, void *owner, int kind);

private:
    int m_0[13];
};

class CGGRLineList {
public:
    void add(CGGRLine *line) __asm__("FUN_092f319c");

private:
    int m_0[79];
};

class CGGRTile {
public:
    CGGRLineJob *lineJob(int job, unsigned priority) __asm__("FUN_092cfa44");
    void addLine(const SGGRLinePoint *points, unsigned count, const SGGRLineStyle *style, int kind, void *owner,
                 unsigned priority) __asm__("FUN_092d03c4");

private:
    int m_0[47];
    CGGRLineList m_lines;
    unsigned m_maximumPriority;
};

void CGGRTile::addLine(const SGGRLinePoint *points, unsigned count, const SGGRLineStyle *style, int kind, void *owner,
                       unsigned priority)
{
    if (count > 1) {
        CGGRLineJob *job = lineJob(style->m_job, priority);
        CGGRLine *line = new CGGRLine(points, count, job, owner, kind);
        m_lines.add(line);
        if (priority > m_maximumPriority)
            m_maximumPriority = priority;
    }
}
