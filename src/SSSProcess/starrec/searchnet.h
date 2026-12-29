#ifndef STARREC_SEARCHNET_H
#define STARREC_SEARCHNET_H

struct SearchNode {
    int f0;
    int code;
    int f8;
    int begin;
    int end;
};

struct SearchArc {
    int from;
    int to;
};

struct SearchNet {
    int count;
    struct SearchNode *nodes;
    int narcs;
    struct SearchArc *arcs;
    int f16;
    int f20;
    int f24;
};

#endif
