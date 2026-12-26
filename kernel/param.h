#ifdef LAB_FS
#define NPROC        10  // maximum number of processes
#else
#define NPROC        64  // maximum number of processes (speedsup bigfile)
#endif
#define NCPU          8  // maximum number of CPUs
#define NOFILE       16  // open files per process
#define NFILE       100  // open files per system
#define NINODE       50  // maximum number of active i-nodes
#define NDEV         10  // maximum major device number
#define ROOTDEV       1  // device number of file system root disk
#define MAXARG       32  // max exec arguments
#define MAXOPBLOCKS  10  // budget used by filewrite for chunk sizing
// Truncating a fragmented large file can update all 25 bitmap blocks
// in the LAB_FS disk, plus inode/directory metadata. Keep the original
// write chunk size, but reserve enough journal space for any FS op.
#ifdef LAB_FS
#define MAXLOGOPBLOCKS 32
#else
#define MAXLOGOPBLOCKS MAXOPBLOCKS
#endif
#define LOGBLOCKS    (MAXLOGOPBLOCKS*3)  // max data blocks in on-disk log
#ifdef LAB_FS
#define NBUF         (LOGBLOCKS+4*NPROC+2) // pinned log + traversal buffers
#else
#define NBUF         (MAXOPBLOCKS*3)  // size of disk block cache
#endif
#ifdef LAB_FS
#define FSSIZE       200000  // size of file system in blocks
#else
#ifdef LAB_LOCK
#define FSSIZE       10000  // size of file system in blocks
#else
#define FSSIZE       2000   // size of file system in blocks
#endif
#endif
#define MAXPATH      128   // maximum file path name

#ifdef LAB_UTIL
#define USERSTACK    2     // user stack pages
#else
#define USERSTACK    1     // user stack pages
#endif


