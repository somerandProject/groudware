// rea decompile_all
// name: FUN_00ca6120
// address: 0xca6120
// body: available
// range: 0xca6120-0xca6347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca6120(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  void *__s;
  long lVar3;
  undefined8 *puVar4;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  local_40 = (long)&uStack_38 + 4;
  *param_1 = &PTR_FUN_013e32b8;
  uStack_38 = 0;
                    /* try { // try from 00ca6150 to 00ca617b has its CatchHandler @ 00ca635c */
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp",0x790000003b,
               &local_40,0,uVar1);
  FUN_0121c4d4(&local_40);
  if (local_d0[0] != 0) {
                    /* try { // try from 00ca618c to 00ca622b has its CatchHandler @ 00ca636c */
    plVar2 = (long *)FUN_00ca5e70(param_1,local_d0);
    lVar3 = *plVar2;
    local_40 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    uStack_38 = uStack_38 & 0xffffffff00000000;
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    lVar3 = lVar3 + 0x40;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(lVar3,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x13;
    local_80 = "WebRTC::AECM::~AECM";
    local_90 = local_50;
    FUN_0117d7a0(lVar3,&local_80,&local_90);
    FUN_0117dc58(lVar3,&local_a0);
  }
  FUN_0109275c(local_d0);
  if (param_1[2] != 0) {
                    /* try { // try from 00ca623c to 00ca623f has its CatchHandler @ 00ca6348 */
    WebRtcAecm_Free();
    param_1[2] = 0;
  }
  __s = (void *)param_1[0x2a];
  if (*(int *)(param_1 + 0x29) != 0) {
    memset(__s,0,(long)*(int *)(param_1 + 0x29) << 1);
    __s = (void *)param_1[0x2a];
  }
  *(undefined4 *)(param_1 + 0x29) = 0x7fffffff;
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  puVar4 = (undefined8 *)param_1[0x25];
  param_1[0x2a] = 0xffffffffffffffff;
  if (puVar4 != (undefined8 *)0x0) {
    if ((void *)*puVar4 != (void *)0x0) {
      operator_delete__((void *)*puVar4);
    }
    operator_delete(puVar4);
  }
  param_1[0x25] = 0xffffffffffffffff;
                    /* try { // try from 00ca629c to 00ca629f has its CatchHandler @ 00ca6358 */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xfc));
  FUN_00ca0414(param_1 + 0x1d);
  FUN_00ca0414(param_1 + 0x1b);
  puVar4 = (undefined8 *)param_1[0x19];
  if (puVar4 != (undefined8 *)0x0) {
    if ((void *)*puVar4 != (void *)0x0) {
      operator_delete__((void *)*puVar4);
    }
    operator_delete(puVar4);
  }
  param_1[0x19] = 0xffffffffffffffff;
                    /* try { // try from 00ca62dc to 00ca62df has its CatchHandler @ 00ca6354 */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x9c));
  FUN_00ca0414(param_1 + 0x11);
  FUN_00ca0414(param_1 + 0xf);
  puVar4 = (undefined8 *)param_1[0xd];
  if (puVar4 != (undefined8 *)0x0) {
    if ((void *)*puVar4 != (void *)0x0) {
      operator_delete__((void *)*puVar4);
    }
    operator_delete(puVar4);
  }
  param_1[0xd] = 0xffffffffffffffff;
                    /* try { // try from 00ca631c to 00ca631f has its CatchHandler @ 00ca6350 */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x3c));
  FUN_00ca0414(param_1 + 5);
  FUN_00ca0414(param_1 + 3);
  return;
}

