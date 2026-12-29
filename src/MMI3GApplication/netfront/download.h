#ifndef NETFRONT_DOWNLOAD_H
#define NETFRONT_DOWNLOAD_H

typedef struct DownloadHandler DownloadHandler;
typedef struct Download Download;
typedef struct DownloadManager DownloadManager;

struct DownloadHandler {
	int kind;
	int f4;
	int status;
	int type;
	void (*close)();
	void (*onHeader)();
	void (*onType)();
	void (*onLength)();
	void (*onDone)();
};

struct Download {
	int handler;
	unsigned flags;
	int response;
	int url;
	int referer;
	int type;
	int f18;
	int received;
	int length;
	int etag;
	int modified;
	int path;
	int file;
};

struct DownloadManager {
	int f0;
	int store;
	int loader;
	int handlers;
	int downloads;
	int active;
	int waiting;
	int limit;
	int (*start)();
	void (*notify)();
	int f28;
};

#endif
