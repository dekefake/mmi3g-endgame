/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGRTile;
class CGGRTileItem;

class CGGRTile {
public:
    void finishJobs() __asm__("FUN_092cfdc4");
    int doFinishJobs(CGGRTile *) __asm__("FUN_092cf30a");

    int m_0;
    CGGRTileItem *m_4;
    int m_8[15];
    int m_68;
};

class CGGRTileItem {
public:
    int m_0[66];
    CGGRTile *m_264;
};

void CGGRTile::finishJobs()
{
    if (!m_68) {
        if (m_4->m_264)
            doFinishJobs(m_4->m_264);
        else
            m_4->m_264 = this;
        m_68 = 1;
    }
}
