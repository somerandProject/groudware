// rea decompile_all
// name: FUN_00d0920c
// address: 0xd0920c
// body: available
// range: 0xd0920c-0xd094b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d0920c(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__s;
  size_t sVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  void *local_440;
  undefined8 uStack_438;
  void *local_430;
  undefined8 uStack_428;
  void *local_420;
  undefined8 local_418;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  pthread_mutex_t *local_60;
  pthread_mutex_t *local_58;
  
  FUN_0132b0e0(&local_58,param_1 + 9);
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0xf) != 0) {
    iVar5 = *(int *)(param_1 + 0xf) + -1;
    *(int *)(param_1 + 0xf) = iVar5;
    FUN_0121c4d4(param_1[0xe] + (long)iVar5 * 0x30 + 0x20);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar7 = *(int *)(param_1 + 0xf);
      *(int *)(param_1 + 0xf) = (int)((long)iVar7 + -1);
      FUN_0121c4d4(param_1[0xe] + ((long)iVar7 + -1) * 0x30 + 0x20);
    }
  }
  param_1[0x10] = 0;
                    /* try { // try from 00d09298 to 00d0929b has its CatchHandler @ 00d094c8 */
  FUN_0109f158(param_1 + 0x11);
                    /* try { // try from 00d092a8 to 00d092af has its CatchHandler @ 00d094c4 */
  FUN_0132b0e0(&local_60,**(undefined8 **)*param_1);
  lVar6 = **(long **)*param_1;
                    /* try { // try from 00d092bc to 00d092db has its CatchHandler @ 00d094d0 */
  FUN_01202668(&local_440,0);
  lVar6 = FUN_01181944(lVar6 + 0x68,&local_440);
  uVar3 = FUN_01202580(lVar6 + 4);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
                    /* try { // try from 00d092e4 to 00d092eb has its CatchHandler @ 00d094c0 */
  pthread_mutex_unlock(local_60);
  FUN_00d0e378(param_1 + 0x15,0,*(undefined4 *)(param_1 + 0x16));
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 != 0) {
    iVar7 = iVar5;
    while( true ) {
      iVar7 = iVar7 + -1;
      puVar1 = (undefined8 *)(param_1[0x17] + ((long)iVar5 + -1) * 0x10);
      *(int *)(param_1 + 0x18) = (int)((long)iVar5 + -1);
      __s = (void *)*puVar1;
      *(undefined4 *)(puVar1 + 1) = 0;
      if (*(int *)((long)puVar1 + 0xc) != 0) {
        memset(__s,0,(long)*(int *)((long)puVar1 + 0xc));
        __s = (void *)*puVar1;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      *puVar1 = 0xffffffffffffffff;
      puVar1[1] = 0x3fffffff7fffffff;
      if (iVar7 == 0) break;
      iVar5 = *(int *)(param_1 + 0x18);
    }
  }
  param_1[0x19] = 0;
                    /* try { // try from 00d09370 to 00d09373 has its CatchHandler @ 00d094c8 */
  FUN_0109ef70(param_1 + 0x1a);
  *(undefined1 *)((long)param_1 + 0xe4) = 0;
  *(undefined4 *)((long)param_1 + 0xec) = *(undefined4 *)(param_1 + 0x1d);
  uStack_428 = 0;
  local_430 = (void *)0x0;
  local_418 = 0;
  local_420 = (void *)0x0;
  uStack_438 = 0;
  local_440 = (void *)0x0;
  FUN_00d0b210(param_1 + 0x1e,&local_440);
  uVar2 = local_418._4_4_;
  sVar4 = (size_t)(int)local_418._4_4_;
  local_418 = (ulong)local_418._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_420,0,sVar4);
  }
  if (local_420 != (void *)0x0) {
    operator_delete__(local_420);
  }
  uVar2 = uStack_428._4_4_;
  sVar4 = (size_t)(int)uStack_428._4_4_;
  uStack_428 = (ulong)uStack_428._4_4_ << 0x20;
  local_420 = (void *)0xffffffffffffffff;
  local_418 = 0x3fffffff7fffffff;
  if (uVar2 != 0) {
    memset(local_430,0,sVar4);
  }
  if (local_430 != (void *)0x0) {
    operator_delete__(local_430);
  }
  uVar2 = uStack_438._4_4_;
  sVar4 = (size_t)(int)uStack_438._4_4_;
  uStack_428 = 0x3fffffff7fffffff;
  uStack_438 = (ulong)uStack_438._4_4_ << 0x20;
  local_430 = (void *)0xffffffffffffffff;
  if (uVar2 != 0) {
    memset(local_440,0,sVar4);
  }
  if (local_440 != (void *)0x0) {
    operator_delete__(local_440);
  }
  *(undefined4 *)((long)param_1 + 0x324) = *(undefined4 *)(param_1 + 0x3d);
  *(undefined4 *)(param_1 + 0x65) = *(undefined4 *)(param_1 + 0x45);
  *(undefined4 *)((long)param_1 + 0x32c) = *(undefined4 *)(param_1 + 0x4d);
  *(undefined1 *)(param_1 + 0x93) = 0;
  *(undefined4 *)(param_1 + 0x66) = *(undefined4 *)(param_1 + 0x55);
  *(undefined4 *)((long)param_1 + 0x334) = *(undefined4 *)(param_1 + 0x5d);
  param_1[0x92] = 0x200000002;
  param_1[0x91] = 0x200000002;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  memset(&local_440,0,0x3bc);
  FUN_00d0b328(param_1 + 0xde,&local_440);
                    /* try { // try from 00d09484 to 00d0948b has its CatchHandler @ 00d094bc */
  FUN_00d094f4(&local_440);
                    /* try { // try from 00d09490 to 00d09493 has its CatchHandler @ 00d094b8 */
  pthread_mutex_unlock(local_58);
  return param_1;
}

