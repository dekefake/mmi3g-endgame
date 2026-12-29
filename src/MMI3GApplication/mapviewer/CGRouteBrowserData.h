#ifndef CGROUTEBROWSERDATA_H
#define CGROUTEBROWSERDATA_H

class CGRouteBrowserCard {
public:
    CGRouteBrowserCard();
    ~CGRouteBrowserCard();

    int m_0;
    int m_ways[11];
};

class CGRouteBrowserSegmentCard {
public:
    CGRouteBrowserSegmentCard();
    ~CGRouteBrowserSegmentCard();

private:
    int m_data[10];
};

class CGRouteBrowserDescriptors {
public:
    CGRouteBrowserDescriptors();
    ~CGRouteBrowserDescriptors();

private:
    int m_data[32];
};

class CGRouteBrowserSegment {
public:
    CGRouteBrowserSegment()
    {
        m_navId = -18;
        m_id[0] = 0;
        m_id[1] = 0;
        m_id[2] = 0;
        m_id[3] = 0;
    }

private:
    int m_id[4];
    char m_navId;
};

class CGRouteBrowserWays {
public:
    CGRouteBrowserWays();
    ~CGRouteBrowserWays();

private:
    int m_data[9];
};

class CGRouteBrowserData {
public:
    CGRouteBrowserData() {}
    ~CGRouteBrowserData() {}

    CGRouteBrowserCard m_testCard;
    CGRouteBrowserSegmentCard m_testSegmentCard;
    CGRouteBrowserDescriptors m_testDescriptors;
    CGRouteBrowserSegment m_currentSegment;
    CGRouteBrowserWays m_currentWays;
};

#endif
