/* identical to func_80066CCC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
typedef int TVid;
typedef unsigned short TVushort;
typedef char TVuchar;
typedef struct __KKTimeStruct {
    long seconds;
    long nanoseconds;
} KKTimeStruct;
typedef struct __KKObjsStruct {
    TVushort number;
    TVid objects[1];
} KKObjs;
typedef struct __KKFaultInfoStruct {
    unsigned int addr;
    short major;
    short minor;
} KKFaultInfo;
typedef struct __KKThreadStatusStruct {
    int flags;
    short why;
    short what;
    TVid tid;
    TVid pid;
    unsigned int instr;
    KKFaultInfo info;
    int priority;
    int start;
    int rv;
    unsigned int args[6];
} KKThreadStatus;
typedef struct __KKRunStruct {
    int flags;
    unsigned int vaddr;
} KKRun;
typedef struct __KKFaultStruct {
    short majorMask;
    short minorMask;
} KKFault;
typedef struct __KKRegionStruct {
    unsigned int vaddr;
    unsigned int size;
    short flags;
    unsigned int paddr;
} KKRegion;
typedef struct __KKGregSetStruct {
    unsigned int gregs[37];
} KKGregSet;
typedef struct __KKFPregSetStruct {
    union {
        double dregs[16];
        float fregs[32];
        unsigned int regs[32];
    } fpregs;
    unsigned int fpcsr;
    unsigned int fppad;
} KKFPregSet;
typedef struct __KKRegisterContextStruct {
    KKGregSet gregs;
    KKFPregSet fpregs;
} KKRegisterContext;
typedef struct __KKCpScalarSetStruct {
    unsigned int sregs[40];
} KKCpScalarRegSet;
typedef struct __KKCpVectorSetStruct {
    unsigned int vregs[128];
} KKCpVectorRegSet;
typedef struct __KKCpRegisterContextStruct {
    KKCpScalarRegSet sregs;
    KKCpVectorRegSet vregs;
} KKCpRegisterContext;
typedef struct __KKUsageStruct {
    KKTimeStruct tstamp;
    KKTimeStruct created;
    KKTimeStruct states[10];
} KKUsage;
typedef struct __KKLogEventSetStruct {
    int from;
    int to;
} KKLogEventSet;
typedef struct __KKLogStatusStruct {
    int bufferType;
    int bufferSize;
    int dataSize;
    int logState;
    int flushLimit;
} KKLogStatus;
typedef struct __KKProcUsageStruct {
    TVid pid;
    KKTimeStruct states[10];
} KKProcUsage;
typedef struct __KKHeaderStruct {
    int length;
    char code;
    char type;
    short error;
    char rev;
    char method;
    short notused2;
} KKHeader;
typedef struct __KKGetFrameRequestStruct {
    KKHeader header;
    int height;
    int width;
    int which;
} KKGetFrameRequest;
typedef struct __KKLoadExecutableRequestStruct {
    KKHeader header;
    char str[1];
} KKLoadExecutableRequest;
typedef struct __KKObjectRequestStruct {
    KKHeader header;
    TVid object;
} KKObjectRequest;
typedef struct __KKRunThreadRequestStruct {
    KKHeader header;
    TVid tid;
    KKRun actions;
} KKRunThreadRequest;
typedef struct __KKFaultRequestStruct {
    KKHeader header;
    TVid tid;
    KKFault fault;
    TVuchar stopAllThreads;
} KKFaultRequest;
typedef struct __KKGRegsetRequestStruct {
    KKHeader header;
    TVid tid;
    KKGregSet registers;
} KKGRegsetRequest;
typedef struct __KKFPRegsetRequestStruct {
    KKHeader header;
    TVid tid;
    KKFPregSet registers;
} KKFPRegsetRequest;
typedef struct __KKCpScalarRegsetRequestStruct {
    KKHeader header;
    TVid tid;
    KKCpScalarRegSet registers;
} KKCpScalarRegsetRequest;
typedef struct __KKCpVectorRegsetRequestStruct {
    KKHeader header;
    TVid tid;
    KKCpVectorRegSet registers;
} KKCpVectorRegsetRequest;
typedef struct __KKReadRequestStruct {
    KKHeader header;
    TVid object;
    unsigned int addr;
    unsigned int nbytes;
} KKReadRequest;
typedef struct __KKWriteHeaderStruct {
    KKHeader header;
    TVid object;
    unsigned int addr;
    unsigned int nbytes;
} KKWriteHeader;
typedef struct __KKWriteRequestStruct {
    KKWriteHeader writeHeader;
    char D_800B2920[1];
} KKWriteRequest;
typedef struct __KKSetBkptRequestStruct {
    KKHeader header;
    TVid object;
    unsigned int addr;
} KKSetBkptRequest;
typedef struct __KKClrBkptRequestStruct {
    KKHeader header;
    TVid object;
    TVid bp;
} KKClrBkptRequest;
typedef struct __KKWatchRequestStruct {
    KKHeader header;
    TVid object;
    unsigned int number;
    KKRegion wp[1];
} KKWatchRequest;
typedef struct __KKSetCommRequestStruct {
    KKHeader header;
    unsigned int how;
    unsigned int addr;
} KKSetCommRequest;
typedef struct __KKSysCallSetStruct {
    unsigned int word[8];
} KKSysCallSet;
typedef struct __KKSysCallRequestStruct {
    KKHeader header;
    TVid pid;
    KKSysCallSet syscallset;
} KKSysCallRequest;
typedef struct __KKLogEventRequestStruct {
    KKHeader header;
    unsigned int numSet;
    KKLogEventSet set[1];
} KKLogEventRequest;
typedef struct __KKNewLogRequestStruct {
    KKHeader header;
    char str[1];
} KKNewLogRequest;
typedef struct __KKRemoteRequestStruct {
    KKHeader header;
    int len;
    char buf[16];
} KKRemoteRequest;
typedef struct __KKFlushLogRequestStruct {
    KKHeader header;
    int no_block;
} KKFlushLogRequest;
typedef struct __KKLogControlRequestStruct {
    KKHeader header;
    int command;
    int arg;
} KKLogControlRequest;
typedef struct __KKSetTrptRequestStruct {
    KKSetBkptRequest bpRequest;
    unsigned short code;
} KKSetTrptRequest;
typedef KKClrBkptRequest KKClrTrptRequest;
typedef struct __KKObjectEventStruct {
    KKHeader header;
    TVid object;
} KKObjectEvent;
typedef struct __KKObjsEventStruct {
    KKHeader header;
    TVid object;
    KKObjs objs;
} KKObjsEvent;
typedef struct __KKBufferEventStruct {
    KKHeader header;
    TVid object;
    char D_800B2920[1];
} KKBufferEvent;
typedef struct __KKStatusEventStruct {
    KKHeader header;
    KKThreadStatus status;
} KKStatusEvent;
typedef struct __KKFaultEventStruct {
    KKHeader header;
    TVid tid;
    KKFault fault;
    TVuchar stopAllThreads;
} KKFaultEvent;
typedef struct __KKNumberEventStruct {
    KKHeader header;
    TVid object;
    unsigned int number;
} KKNumberEvent;
typedef struct __KKRegionEventStruct {
    KKHeader header;
    TVid object;
    unsigned int number;
    KKRegion regions[1];
} KKRegionEvent;
typedef struct __KKGregEventStruct {
    KKHeader header;
    TVid tid;
    KKGregSet registers;
} KKGregEvent;
typedef struct __KKFPregEventStruct {
    KKHeader header;
    TVid tid;
    KKFPregSet registers;
} KKFPregEvent;
typedef struct __KKCpSregEventStruct {
    KKHeader header;
    TVid tid;
    KKCpScalarRegSet registers;
} KKCpSregEvent;
typedef struct __KKCpVregEventStruct {
    KKHeader header;
    TVid tid;
    KKCpVectorRegSet registers;
} KKCpVregEvent;
typedef struct __KKBkptEventStruct {
    KKHeader header;
    TVid object;
    TVid bp;
    unsigned int instruction;
} KKBkptEvent;
typedef struct __KKUsageEventStruct {
    KKHeader header;
    TVid tid;
    KKUsage usage;
} KKUsageEvent;
typedef struct __KKFlushEventStruct {
    KKHeader header;
    int bufferType;
    char D_800B2920[1];
} KKFlushEvent;
typedef struct __KKLogStatusEventStruct {
    KKHeader header;
    KKLogStatus status;
} KKLogStatusEvent;
typedef struct __KKSysUsageEventStruct {
    KKHeader header;
    KKTimeStruct tstamp;
    int numProc;
    KKProcUsage usage[1];
} KKSysUsageEvent;
typedef struct __KKStringEventStruct {
    KKHeader header;
    char str[1];
} KKStringEvent;
typedef KKSysCallRequest KKSysCallEvent;











typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;

typedef volatile long long vs64;


typedef s32 OSPri;
typedef s32 OSId;
typedef union {
    struct {
        f32 f_odd;
        f32 f_even;
    } f;
    f64 d;
} __OSfp;
typedef struct {
    u64 at, v0, v1, a0, a1, a2, a3;
    u64 t0, t1, t2, t3, t4, t5, t6, t7;
    u64 s0, s1, s2, s3, s4, s5, s6, s7;
    u64 t8, t9;
    u64 gp, sp, s8, ra;
    u64 lo, hi;
    u32 sr, pc, cause, badvaddr, rcp;
    u32 fpcsr;
    __OSfp fp0, fp2, fp4, fp6, fp8, fp10, fp12, fp14;
    __OSfp fp16, fp18, fp20, fp22, fp24, fp26, fp28, fp30;
} __OSThreadContext;
typedef struct {
    u32 flag;
    u32 count;
    u64 time;
} __OSThreadprofile_s;
typedef struct OSThread_s {
    struct OSThread_s *D_800B83A0;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 D_800B8284;
    u16 flags;
    OSId id;
    int fp;
    __OSThreadprofile_s *thprof;
    __OSThreadContext context;
} OSThread;
extern void osCreateThread(OSThread *, OSId, void (*)(void *), void *, void *, OSPri);
extern void func_8005DF20(OSThread *);
extern void func_8005E970(void);
extern void osStartThread(OSThread *);
extern void func_800691F0(OSThread *);
extern OSId osGetThreadId(OSThread *);
extern void func_80057880(OSThread *, OSPri);
extern OSPri func_8005DFF0(OSThread *);
typedef u32 OSEvent;
typedef void *OSMesg;
typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;
extern void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
extern s32 func_800576F0(OSMesgQueue *, OSMesg, s32);
extern s32 func_8005E0A0(OSMesgQueue *, OSMesg, s32);
extern s32 func_800575C0(OSMesgQueue *, OSMesg *, s32);
extern void osSetEventMesg(OSEvent, OSMesgQueue *, OSMesg);
typedef u32 OSIntMask;
typedef u32 OSHWIntr;
extern OSIntMask osGetIntMask(void);
extern OSIntMask func_8005DE00(OSIntMask);
typedef u32 OSPageMask;
extern void osMapTLB(s32, OSPageMask, void *, u32, u32, s32);
extern void func_8005DEC0(void);
extern void osUnmapTLB(s32);
extern void osUnmapTLBAll(void);
extern void osSetTLBASID(s32);
typedef struct {
    u32 errStatus;
    void *dramAddr;
    void *C2Addr;
    u32 sectorSize;
    u32 C1ErrNum;
    u32 C1ErrSector[4];
} __OSBlockInfo;
typedef struct {
    u32 cmdType;
    u16 transferMode;
    u16 blockNum;
    s32 sectorNum;
    u32 devAddr;
    u32 bmCtlShadow;
    u32 seqCtlShadow;
    __OSBlockInfo block[2];
} __OSTranxInfo;
typedef struct OSPiHandle_s {
    struct OSPiHandle_s *D_800B83A0;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
    u32 speed;
    __OSTranxInfo transferInfo;
} OSPiHandle;
typedef struct {
    u8 type;
    u32 address;
} OSPiInfo;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;
typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    OSPiHandle *piHandle;
} OSIoMesg;
typedef struct {
    s32 active;
    OSThread *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
    OSMesgQueue *acsQueue;
    s32 (*dma)(s32, u32, void *, u32);
    s32 (*edma)(OSPiHandle *, s32, u32, void *, u32);
} OSDevMgr;
extern OSPiHandle *D_800795DC;
extern u32 osPiGetStatus(void);
extern s32 osPiGetDeviceType(void);
extern s32 osPiWriteIo(u32, u32);
extern s32 osPiReadIo(u32, u32 *);
extern s32 func_8005C0B0(OSIoMesg *, s32, s32, u32, void *, u32, OSMesgQueue *);
extern void func_8005FC00(OSPri, OSMesgQueue *, OSMesg *, s32);
extern OSPiHandle *func_8005BA20(void);
extern OSPiHandle *func_8005BB00(void);
extern OSPiHandle *osDriveRomInit(void);
extern s32 osEPiDeviceType(OSPiHandle *, OSPiInfo *);
extern s32 osEPiWriteIo(OSPiHandle *, u32 , u32 );
extern s32 osEPiReadIo(OSPiHandle *, u32 , u32 *);
extern s32 func_8005B980(OSPiHandle *, OSIoMesg *, s32);
extern s32 osEPiLinkHandle(OSPiHandle *);
typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} OSViCommonRegs;
typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} OSViFieldRegs;
typedef struct {
    u8 type;
    OSViCommonRegs comRegs;
    OSViFieldRegs fldRegs[2];
} OSViMode;
extern OSViMode D_800799B0[];
extern OSViMode osViModeNtscLpn1;
extern OSViMode osViModeNtscLpf1;
extern OSViMode D_8007A6E0;
extern OSViMode osViModeNtscLaf1;
extern OSViMode osViModeNtscLpn2;
extern OSViMode osViModeNtscLpf2;
extern OSViMode osViModeNtscLan2;
extern OSViMode osViModeNtscLaf2;
extern OSViMode osViModeNtscHpn1;
extern OSViMode osViModeNtscHpf1;
extern OSViMode osViModeNtscHan1;
extern OSViMode osViModeNtscHaf1;
extern OSViMode osViModeNtscHpn2;
extern OSViMode osViModeNtscHpf2;
extern OSViMode osViModePalLpn1;
extern OSViMode osViModePalLpf1;
extern OSViMode D_8007A730;
extern OSViMode osViModePalLaf1;
extern OSViMode osViModePalLpn2;
extern OSViMode osViModePalLpf2;
extern OSViMode osViModePalLan2;
extern OSViMode osViModePalLaf2;
extern OSViMode osViModePalHpn1;
extern OSViMode osViModePalHpf1;
extern OSViMode osViModePalHan1;
extern OSViMode osViModePalHaf1;
extern OSViMode osViModePalHpn2;
extern OSViMode osViModePalHpf2;
extern OSViMode osViModeMpalLpn1;
extern OSViMode osViModeMpalLpf1;
extern OSViMode D_8007A780;
extern OSViMode osViModeMpalLaf1;
extern OSViMode osViModeMpalLpn2;
extern OSViMode osViModeMpalLpf2;
extern OSViMode osViModeMpalLan2;
extern OSViMode osViModeMpalLaf2;
extern OSViMode osViModeMpalHpn1;
extern OSViMode osViModeMpalHpf1;
extern OSViMode osViModeMpalHan1;
extern OSViMode osViModeMpalHaf1;
extern OSViMode osViModeMpalHpn2;
extern OSViMode osViModeMpalHpf2;
extern OSViMode osViModeFpalLpn1;
extern OSViMode osViModeFpalLpf1;
extern OSViMode osViModeFpalLan1;
extern OSViMode osViModeFpalLaf1;
extern OSViMode osViModeFpalLpn2;
extern OSViMode osViModeFpalLpf2;
extern OSViMode osViModeFpalLan2;
extern OSViMode osViModeFpalLaf2;
extern OSViMode osViModeFpalHpn1;
extern OSViMode osViModeFpalHpf1;
extern OSViMode osViModeFpalHan1;
extern OSViMode osViModeFpalHaf1;
extern OSViMode osViModeFpalHpn2;
extern OSViMode osViModeFpalHpf2;
extern u32 osViGetStatus(void);
extern u32 osViGetCurrentMode(void);
extern u32 osViGetCurrentLine(void);
extern u32 osViGetCurrentField(void);
extern void *func_800623A0(void);
extern void *func_800623E0(void);
extern void osViSetXScale(f32);
extern void osViSetYScale(f32);
extern void osViExtendVStart(u32);
extern void func_80058AE0(u32);
extern void func_800627B0(OSViMode *);
extern void func_80062750(OSMesgQueue *, OSMesg, u32);
extern void func_80062800(void *);
extern void func_80062B40(u8);
extern void osViFade(u8, u16);
extern void osViRepeatLine(u8);
extern void func_80062420(OSPri);
extern u32 osAiGetStatus(void);
extern u32 func_80058900(void);
extern s32 func_80058910(u32);
extern s32 func_80058A40(void *, u32);
typedef u64 OSTime;
typedef struct OSTimer_s {
 struct OSTimer_s *D_800B83A0;
 struct OSTimer_s *prev;
 OSTime interval;
 OSTime value;
 OSMesgQueue *mq;
 OSMesg msg;
} OSTimer;
extern OSTime seqCmdChannelVolume(void);
extern void osSetTime(OSTime);
extern int func_8005E530(OSTimer *, OSTime, OSTime,
       OSMesgQueue *, OSMesg);
extern int osStopTimer(OSTimer *);
typedef struct {
 u16 type;
 u8 status;
 u8 errno;
}OSContStatus;
typedef struct {
 u16 button;
 s8 stick_x;
 s8 stick_y;
 u8 errno;
} OSContPad;
typedef struct {
 void *address;
 u8 databuffer[32];
        u8 addressCrc;
 u8 dataCrc;
 u8 errno;
} OSContRamIo;
extern s32 func_80058ED0(OSMesgQueue *, u8 *, OSContStatus *);
extern s32 osContReset(OSMesgQueue *, OSContStatus *);
extern s32 osContStartQuery(OSMesgQueue *);
extern s32 func_80058CF0(OSMesgQueue *);
extern s32 func_800591E0(u8);
extern void osContGetQuery(OSContStatus *);
extern void func_80058D78(OSContPad *);
typedef struct {
 int status;
 OSMesgQueue *queue;
 int channel;
 u8 id[32];
 u8 label[32];
 int version;
 int dir_size;
 int inode_table;
 int minode_table;
 int dir_table;
 int inode_start_page;
 u8 banks;
 u8 activebank;
} OSPfs;
typedef struct {
 u32 file_size;
   u32 game_code;
   u16 company_code;
   char ext_name[4];
   char game_name[16];
} OSPfsState;
extern s32 func_8005A6E0(OSMesgQueue *, OSPfs *, int);
extern s32 func_8005A8B0(OSPfs *);
extern s32 osPfsInit(OSMesgQueue *, OSPfs *, int);
extern s32 osPfsReFormat(OSPfs *, OSMesgQueue *, int);
extern s32 func_80064020(OSPfs *);
extern s32 func_80059240(OSPfs *, u16, u32, u8 *, u8 *, int, s32 *);
extern s32 sinF64(OSPfs *, u16, u32, u8 *, u8 *, s32 *);
extern s32 func_80059830(OSPfs *, u16, u32, u8 *, u8 *);
extern s32 func_80059CD0(OSPfs *, s32, u8, int, int, u8 *);
extern s32 func_8005A100(OSPfs *, s32, OSPfsState *);
extern s32 osPfsGetLabel(OSPfs *, u8 *, int *);
extern s32 osPfsSetLabel(OSPfs *, u8 *);
extern s32 func_80064730(OSMesgQueue *, u8 *);
extern s32 func_8005A4D0(OSPfs *, s32 *);
extern s32 func_8005A5E0(OSPfs *, s32 *, s32 *);
typedef struct {
  u16 fixed1;
  u16 start_address;
  u8 nintendo_chr[0x30];
  u8 game_title[16];
  u16 company_code;
  u8 body_code;
  u8 cart_type;
  u8 rom_size;
  u8 ram_size;
  u8 country_code;
  u8 fixed2;
  u8 version;
  u8 isum;
  u16 sum;
} OSGbpakId;
extern s32 osGbpakInit(OSMesgQueue *, OSPfs *, int);
extern s32 osGbpakPower(OSPfs *, s32);
extern s32 osGbpakGetStatus(OSPfs *, u8 *);
extern s32 osGbpakReadWrite(OSPfs *, u16, u16, u8 *, u16);
extern s32 osGbpakReadId(OSPfs *, OSGbpakId *, u8 *);
extern s32 osGbpakCheckConnector(OSPfs *, u8 *);
typedef struct {
  OSMesgQueue *__mq;
  int __channel;
  s32 __mode;
  u8 cmd_status;
} OSVoiceHandle;
typedef struct {
  u16 warning;
  u16 answer_num;
  u16 voice_level;
  u16 voice_sn;
  u16 voice_time;
  u16 answer[5];
  u16 distance[5];
} OSVoiceData;
extern s32 osVoiceInit(OSMesgQueue *, OSVoiceHandle *, int);
extern s32 osVoiceCheckWord(u8 *data);
extern s32 osVoiceClearDictionary(OSVoiceHandle *, u8);
extern s32 osVoiceControlGain(OSVoiceHandle *, s32, s32);
extern s32 osVoiceSetWord(OSVoiceHandle *, u8 *);
extern s32 osVoiceStartReadData(OSVoiceHandle *);
extern s32 osVoiceStopReadData(OSVoiceHandle *);
extern s32 osVoiceGetReadData(OSVoiceHandle *, OSVoiceData *);
extern s32 osVoiceMaskDictionary(OSVoiceHandle *, u8 *, int);
extern void osVoiceCountSyllables(u8 *, u32 *);
extern void osInvalDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern void osWritebackDCache(void *, s32);
extern void func_80057160(void);
typedef struct {
 u16 *histo_base;
 u32 histo_size;
 u32 *text_start;
 u32 *text_end;
} OSProf;
extern void osProfileInit(OSProf *, u32 profcnt);
extern void osProfileStart(u32);
extern void osProfileFlush(void);
extern void osProfileStop(void);
extern void osThreadProfileClear(OSId);
extern void osThreadProfileInit(void);
extern void osThreadProfileStart(void);
extern void osThreadProfileStop(void);
extern u32 osThreadProfileReadCount(OSId);
extern u32 osThreadProfileReadCountTh(OSThread*);
extern OSTime osThreadProfileReadTime(OSId);
extern OSTime osThreadProfileReadTimeTh(OSThread*);
extern u32 func_80066340(void);
extern s32 D_80000304;
extern void *osRomBase;
extern s32 osTvType;
extern s32 D_8000030C;
extern s32 D_80000310;
extern s32 D_80000314;
extern u32 D_80000318;
extern s32 D_8000031C[];
extern u64 osClockRate;
extern OSIntMask D_80079550;
extern void func_80057290(void);
extern void osExit(void);
extern u32 osGetMemSize(void);
extern s32 osAfterPreNMI(void);
extern s32 osEepromProbe(OSMesgQueue *);
extern s32 osEepromRead(OSMesgQueue *, u8, u8 *);
extern s32 osEepromWrite(OSMesgQueue *, u8, u8 *);
extern s32 osEepromLongRead(OSMesgQueue *, u8, u8 *, int);
extern s32 osEepromLongWrite(OSMesgQueue *, u8, u8 *, int);
extern OSPiHandle *osFlashReInit(u8 latency, u8 pulse,
                 u8 page_size, u8 rel_duration, u32 start);
extern OSPiHandle *osFlashInit(void);
extern void osFlashReadStatus(u8 *flash_status);
extern void osFlashReadId(u32 *flash_type, u32 *flash_maker);
extern void osFlashClearStatus(void);
extern s32 osFlashAllErase(void);
extern s32 osFlashSectorErase(u32 page_num);
extern s32 osFlashWriteBuffer(OSIoMesg *mb, s32 priority,
                void *dramAddr, OSMesgQueue *mq);
extern s32 osFlashWriteArray(u32 page_num);
extern s32 osFlashReadArray(OSIoMesg *mb, s32 priority, u32 page_num,
                void *dramAddr, u32 n_pages, OSMesgQueue *mq);
extern void osFlashChange(u32 flash_num);
extern void osFlashAllEraseThrough(void);
extern void osFlashSectorEraseThrough(u32 page_num);
extern s32 osFlashCheckEraseEnd(void);
extern void __osInitialize_common(void);
extern void __osInitialize_autodetect(void);
extern void __osInitialize_msp(void);
extern void __osInitialize_kmc(void);
extern void __osInitialize_isv(void);
extern void __osInitialize_emu(void);
extern s32 osTestHost(void);
extern void func_8005EC60(void *, u32);
extern void osWriteHost(void *, u32);
extern void osAckRamromRead(void);
extern void osAckRamromWrite(void);
extern void func_8005E9C0(u8 *sendBuf, u32 sendSize);
extern u32 func_80057AB0(void *);
extern void * osPhysicalToVirtual(u32);
extern u32 osDpGetStatus(void);
extern void osDpSetStatus(u32);
extern void osDpGetCounters(u32 *);
extern s32 func_80061F40(void *, u64);
extern s32 func_8005AFE0(OSMesgQueue *, OSPfs *, int);
extern s32 func_8005AC60(OSPfs *);
extern s32 func_8005AE20(OSPfs *);
extern void bcopy(const void *, void *, int);
extern int bcmp(const void *, const void *, int);
extern void bzero(void *, int);
extern int func_8005C290(char *s, const char *fmt, ...);
extern void func_80038B8C(const char *fmt, ...);
extern u32 func_80066330(void);
extern void __osSetCause(u32);
extern u32 __osGetCompare(void);
extern void func_80066350(u32);
extern u32 __osGetConfig(void);
extern void __osSetConfig(u32);
extern void __osSetCount(u32);
extern u32 func_8005DCF0(void);
extern void func_8005DEB0(u32);
extern u32 func_8005DD00(void);
extern void func_8005DD20(u32);
extern u32 __osGetWatchLo(void);
extern void __osSetWatchLo(u32);
extern u32 func_8005DEA0(u32);
extern u32 __osGetFpcCsr(void);
extern void __osSetHWIntrRoutine(OSHWIntr interrupt,
          s32 (*handler)(void));
extern void __osGetHWIntrRoutine(OSHWIntr interrupt,
          s32 (**handler)(void));
extern void func_8005E4F0(OSHWIntr);
extern void func_8005E4A0(OSHWIntr);
extern u32 __osGetTLBASID(void);
extern u32 __osGetTLBPageMask(s32);
extern u32 __osGetTLBHi(s32);
extern u32 __osGetTLBLo0(s32);
extern u32 __osGetTLBLo1(s32);
extern u32 __osSiGetStatus(void);
extern s32 func_80058CA0(u32, u32);
extern s32 func_80058C50(u32, u32 *);
extern s32 func_80062BC0(s32, void *);
extern u32 func_800663A0(void);
extern void func_800663B0(u32);
extern s32 func_800663C0(u32);
extern s32 func_80069300(u32, u32);
extern s32 func_800692B0(u32, u32 *);
extern s32 func_800663F0(s32, u32, void *, u32);
extern void __osError(s16, s16, ...);
extern OSThread * __osGetCurrFaultedThread(void);
extern OSThread * __osGetNextFaultedThread(OSThread *);
extern void __osGIOInit(s32);
extern void __osGIOInterrupt(s32);
extern void __osGIORawInterrupt(s32);
extern OSThread * func_800691E0(void);
extern void __osSyncPutChars(int, int, const char *);
extern int __osAtomicDec(unsigned int *p);
extern u32 func_8005EA40(u8 *buf, u32 size, u32 type);
typedef struct {
 u32 type;
 u32 flags;
 u64 *ucode_boot;
 u32 ucode_boot_size;
 u64 *ucode;
 u32 ucode_size;
 u64 *ucode_data;
 u32 ucode_data_size;
 u64 *dram_stack;
 u32 dram_stack_size;
 u64 *output_buff;
 u64 *output_buff_size;
 u64 *data_ptr;
 u32 data_size;
 u64 *yield_data_ptr;
 u32 yield_data_size;
} OSTask_t;
typedef union {
    OSTask_t t;
    long long int force_structure_alignment;
} OSTask;
typedef u32 OSYieldResult;
extern void func_80061FE0(OSTask *tp);
extern void func_800621EC(OSTask *tp);
extern void func_80062220(void);
extern OSYieldResult func_80062240(OSTask *tp);
void func_80068170(KKHeader* const block, u32 blockSize, u32 type);
void func_800681D8(KKHeader* const block, u32 blockSize, u32 replyType);
void func_80068290(char* const block, unsigned int blockSize);
extern int D_8007A900;
void __rmonInit(void);
void func_80066D9C(void);
extern OSMesgQueue rmonEventQueue;
void func_80066520(u32* addr, u32 val);
u32 func_80066560(u32* addr);
void func_800665A0(u8* dest, u8* srce, u32 count);
void func_800665D0(u32* dest, u32* srce, u32 count);
extern u8 D_800EB8A8[];
void func_80065430(OSThread* thread);
void func_8006548C(void);
void func_800654C8(u32 word);
void __rmonIOhandler(void);
extern void* D_800B83CC;
extern u8 D_80113F00[];
int func_80069350(void);
void func_80069374(void);
void func_800693B8(void);
void func_800693CC(void);
u32 func_8006968C(int method, int thread, char* addr);
int func_8006980C(int thread, u32* instptr);
void func_800699B8(KKStatusEvent* reply);
void func_800699F4(void);
void func_80069AD0(void);
void func_80069B5C(void);
extern u8 D_801574DC;
u32 func_80067824(int method, int threadNumber, int regNumber);
void func_800678A0(void);
OSThread* func_80067908(int threadNumber);
int func_8006796C(int whichThread);
int func_80067B50(int method, int id, KKStatusEvent* reply);
int func_80066490(KKHeader* request);
typedef int (*FUNPTR)();
int func_800669EC(KKHeader* req);
int func_80066994(KKHeader* req);
int func_800669F4(KKHeader* req);
int func_80067A54(KKHeader* req);
int func_80067D28(KKHeader* req);
int func_80067D80(KKHeader* req);
int func_80067F34(KKHeader* req);
int func_80066C90(KKHeader* req);
int func_80066AB0(KKHeader* req);
int func_80066B04(KKHeader* req);
int func_80066DE0(KKHeader* req);
int func_80066EB8(KKHeader* req);
int func_80066FA8(KKHeader* req);
int func_80067034(KKHeader* req);
int func_80066600(KKHeader* req);
int func_80066770(KKHeader* req);
int func_800693F0(KKHeader* req);
int func_80069570(KKHeader* req);
int func_80069568(KKHeader* req);
int D_80066DA4(KKHeader* req);
int func_80067194(KKHeader* req);
int func_8006732C(KKHeader* req);
int func_80067498(KKHeader* req);
int func_80067670(KKHeader* req);

#ident "$Revision: 3.70 $"
#ident "$Revision: 1.5 $"
#ident "$Revision: 1.2 $"
#ident "$Revision: 1.4 $"
#ident "$Revision: 1.3 $"
int func_80066C90(KKHeader* req) {
    KKFaultRequest* request = (KKFaultRequest*)req;
    KKObjectEvent reply;
    ((void)(("SetFault\n")));
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->tid;
    func_800681D8(&reply.header, sizeof(reply), 1);
    return 0;
}
OSMesgQueue rmonEventQueue __attribute__((aligned(0x8)));
static OSThread rmonIOThread __attribute__((aligned(0x8)));
static OSMesg D_800A8640[8] __attribute__((aligned(0x8)));
static u64 D_800B3DB0[(((0x4000) + 7) & ~7) / sizeof(u64)] __attribute__((aligned(0x10)));
static OSMesg D_800AC660[8] __attribute__((aligned(0x8)));
static OSMesgQueue D_800AC680 __attribute__((aligned(0x8)));
/* Sets up the remote-monitor event queue and event masks, starts the I/O thread, and hooks up the monitor's message queue. */ void __rmonInit(void) {
    osCreateMesgQueue(&rmonEventQueue, D_800A8640, ((s32)(sizeof(D_800A8640) / sizeof(D_800A8640[0]))));
    osSetEventMesg(10, &rmonEventQueue, (OSMesg)2);
    osSetEventMesg(11, &rmonEventQueue, (OSMesg)4);
    osSetEventMesg(12, &rmonEventQueue, (OSMesg)8);
    osSetEventMesg(13, &rmonEventQueue, 0);
    osCreateThread(&rmonIOThread, 0, (void (*)(void*))__rmonIOhandler, 0, ((u8*)(D_800B3DB0) + sizeof(D_800B3DB0)),
                   255);
    func_8005FC00(150, &D_800AC680, D_800AC660, ((s32)(sizeof(D_800AC660) / sizeof(D_800AC660[0]))));
    osStartThread(&rmonIOThread);
}
void func_80066D9C(void) {
    ((void)(("PANIC!!\n")));
    for (;;) {
        ;
    }
}
int D_80066DA4(KKHeader* req) {
    KKObjectEvent reply;
    ((void)(("SetComm\n")));
    reply.header.code = req->code;
    reply.object = 0;
    reply.header.error = 0;
    func_800681D8(&reply.header, sizeof(reply), 1);
    return 0;
}
