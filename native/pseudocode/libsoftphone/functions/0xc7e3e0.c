// rea decompile_all
// name: FUN_00c7e3e0
// address: 0xc7e3e0
// body: available
// range: 0xc7e3e0-0xc7e637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c7e3e0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  *param_1 = &PTR_FUN_013e24a8;
  FUN_0121c350(param_1 + 1,param_2,0,0x7fffffff);
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
                    /* try { // try from 00c7e44c to 00c7e453 has its CatchHandler @ 00c7e6a0 */
  plVar2 = operator_new(0x48);
                    /* try { // try from 00c7e458 to 00c7e45f has its CatchHandler @ 00c7e67c */
  FUN_00c71034(auStack_a0);
  local_b0 = (undefined4 *)((long)&local_a8 + 4);
  local_58 = *(undefined4 *)(param_3 + 1);
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_3;
  }
  local_a8 = 0;
                    /* try { // try from 00c7e48c to 00c7e497 has its CatchHandler @ 00c7e658 */
  FUN_0121d03c(&local_b0,&local_60);
  local_60 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_60 = local_b0;
  }
  local_58 = (undefined4)local_a8;
                    /* try { // try from 00c7e4b0 to 00c7e4bb has its CatchHandler @ 00c7e654 */
  FUN_00963450(auStack_a0,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_a0);
  local_68 = local_88;
  local_70 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 00c7e4f0 to 00c7e4fb has its CatchHandler @ 00c7e638 */
  FUN_00c84118(plVar2,&local_80);
  plVar3 = (long *)param_1[0x11];
  param_1[0x11] = plVar2;
  if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_b0);
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a0);
  return;
}

