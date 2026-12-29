/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteContainer
{
public:
    int hasChanges() __asm__("FUN_08217dd0");
    int m_0[4217];
};

class CRouteContainer2
{
public:
    int hasChanges() __asm__("FUN_08217dd0");
    int m_0[2624];
};

class CRouteContainer3
{
public:
    int hasChanges() __asm__("FUN_08217dd0");
    int m_0[303];
};

class CRouteContainer4
{
public:
    int hasChanges() __asm__("FUN_08217dd0");
    int m_0[17];
};

class CHRIDirectoryNode
{
public:
    int hasChanges() __asm__("FUN_08218d58");
    int m_0[17];
    CRouteContainer m_routes[8];
    CRouteContainer2 m_135012;
    CRouteContainer3 m_145508;
    CRouteContainer4 m_146720;
    CRouteContainer4 m_146788;
};

int CHRIDirectoryNode::hasChanges()
{
    int result = 0;
    for (int i = 0; i < 8; i++) {
        if (m_routes[i].hasChanges())
            result = 1;
    }
    if (m_135012.hasChanges())
        result = 1;
    if (m_145508.hasChanges())
        result = 1;
    if (m_146720.hasChanges())
        result = 1;
    if (m_146788.hasChanges())
        result = 1;
    return result;
}
