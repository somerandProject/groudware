// rea decompile_all
// name: FUN_01317544
// address: 0x1317544
// body: available
// range: 0x1317544-0x1317a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1317a54 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01317544(pthread_mutex_t *param_1)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined8 uVar3;
  pthread_t __th;
  void *pvVar4;
  long *plVar5;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 01317570 to 0131759b has its CatchHandler @ 01317aa4 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0x2e600000054,&local_60,0,uVar3);
  FUN_0121c4d4(&local_60);
  pcVar1 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 013175e4 to 013176cb has its CatchHandler @ 01317ab8 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = pcVar1 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "ali::network::low_latency::platform::socket_group_manager::shared::~shared";
    local_98 = 0x4a;
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = local_f0 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x11;
    local_a0 = "\nStopping thread.";
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
  }
  FUN_0109275c(&local_f0);
  __mutex = param_1 + 7;
                    /* try { // try from 013176d8 to 013176df has its CatchHandler @ 01317a9c */
  iVar2 = pthread_mutex_lock(__mutex);
  uStack_58 = 0x17600000043;
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  if (iVar2 != 0) {
                    /* try { // try from 01317a28 to 01317a57 has its CatchHandler @ 01317a9c */
    uVar3 = FUN_01236a60(iVar2);
    local_e8 = 0x31;
    local_f0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar2,uVar3,&local_f0,&local_60);
  }
  param_1[8].__data.__lock = param_1[8].__data.__lock | 1;
                    /* try { // try from 01317708 to 0131770f has its CatchHandler @ 01317a94 */
  pthread_mutex_unlock(__mutex);
  local_f0 = (char *)0x1;
                    /* try { // try from 0131771c to 01317727 has its CatchHandler @ 01317a8c */
  write(*(int *)((long)param_1 + 0x144),&local_f0,8);
  __th = *(pthread_t *)((long)param_1 + 0x178);
  *(undefined8 *)((long)param_1 + 0x178) = 0;
  if (__th != 0) {
                    /* try { // try from 01317738 to 0131773f has its CatchHandler @ 01317a60 */
    pthread_join(__th,(void **)0x0);
  }
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 01317750 to 0131777b has its CatchHandler @ 01317a98 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0x2f000000054,&local_60,0,uVar3);
  FUN_0121c4d4(&local_60);
  pcVar1 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 013177b0 to 01317897 has its CatchHandler @ 01317ab4 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = pcVar1 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "ali::network::low_latency::platform::socket_group_manager::shared::~shared";
    local_98 = 0x4a;
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
    pcVar1 = local_f0;
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = pcVar1 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x10;
    local_a0 = "\nThread stopped.";
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
  }
  FUN_0109275c(&local_f0);
  if (*(pthread_t *)((long)param_1 + 0x178) != 0) {
                    /* try { // try from 013178a8 to 013178ab has its CatchHandler @ 01317a5c */
    pthread_detach(*(pthread_t *)((long)param_1 + 0x178));
  }
  *(undefined8 *)((long)param_1 + 0x178) = 0;
  FUN_01324614(param_1 + 9);
  FUN_01324614((long)param_1 + 0x158);
  plVar5 = *(long **)((long)param_1 + 0x150);
  if ((plVar5 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar2 == 1)) {
                    /* try { // try from 013178e4 to 013178eb has its CatchHandler @ 01317a58 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
                    /* try { // try from 01317914 to 01317917 has its CatchHandler @ 01317a88 */
  FUN_0132ac6c(*(undefined4 *)((long)param_1 + 0x144));
  *(undefined4 *)((long)param_1 + 0x144) = 0xffffffff;
                    /* try { // try from 01317920 to 01317927 has its CatchHandler @ 01317a84 */
  pthread_mutex_destroy(__mutex);
  *(undefined4 *)((long)param_1 + 0x110) = 0;
  pvVar4 = *(void **)((long)param_1 + 0x108);
  if (*(int *)((long)param_1 + 0x114) != 0) {
    memset(pvVar4,0,(long)*(int *)((long)param_1 + 0x114) << 3);
    pvVar4 = *(void **)((long)param_1 + 0x108);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  *(undefined8 *)((long)param_1 + 0x108) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x110) = 0x3fffffff7fffffff;
                    /* try { // try from 01317968 to 0131796b has its CatchHandler @ 01317a80 */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xe0));
  *(undefined4 *)((long)param_1 + 0xd8) = 0;
  pvVar4 = *(void **)((long)param_1 + 0xd0);
  if (*(int *)((long)param_1 + 0xdc) != 0) {
    memset(pvVar4,0,(long)*(int *)((long)param_1 + 0xdc) << 3);
    pvVar4 = *(void **)((long)param_1 + 0xd0);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  *(undefined8 *)((long)param_1 + 0xd8) = 0x3fffffff7fffffff;
  *(undefined8 *)((long)param_1 + 0xd0) = 0xffffffffffffffff;
                    /* try { // try from 013179a4 to 013179a7 has its CatchHandler @ 01317a7c */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xa8));
  iVar2 = *(int *)((long)param_1 + 0xa4);
  param_1[4].__data.__lock = 0;
  pvVar4 = *(void **)((long)param_1 + 0x98);
  if (iVar2 != 0) {
    memset(pvVar4,0,(long)iVar2 << 3);
    pvVar4 = *(void **)((long)param_1 + 0x98);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  param_1[4].__align = 0x3fffffff7fffffff;
  *(undefined8 *)((long)param_1 + 0x98) = 0xffffffffffffffff;
                    /* try { // try from 013179e0 to 013179e3 has its CatchHandler @ 01317a78 */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x70));
  FUN_01324614((long)param_1 + 0x60);
                    /* try { // try from 013179f0 to 013179f7 has its CatchHandler @ 01317a74 */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x38));
  FUN_01324614(param_1 + 1);
                    /* try { // try from 01317a00 to 01317a07 has its CatchHandler @ 01317a70 */
  iVar2 = pthread_mutex_destroy(param_1);
  return iVar2;
}

