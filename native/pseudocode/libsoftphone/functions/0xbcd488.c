// rea decompile_all
// name: FUN_00bcd488
// address: 0xbcd488
// body: available
// range: 0xbcd488-0xbcd68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00bcd488(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_a8 [2];
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 local_68;
  long local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  uint local_38;
  undefined4 *local_28;
  
  FUN_00980d2c(&local_28,"SELECT COUNT(*) from CallRecords");
  local_40 = local_28;
  uStack_88 = *(undefined8 *)(param_1 + 0x18);
  local_a8[0] = 0;
  local_a0 = (long *)0x0;
  uStack_98 = 0;
  local_90 = 0;
  local_80 = (long)&uStack_78 + 4;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  uStack_78 = 0;
  local_60 = (long)&uStack_58 + 4;
  uStack_58 = 0;
  if (local_28 == (undefined4 *)0x0) {
    local_38 = 0;
    local_40 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 00bcd4e4 to 00bcd4ef has its CatchHandler @ 00bcd694 */
    local_38 = __strlen_chk(local_28,0xffffffffffffffff);
    local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  }
                    /* try { // try from 00bcd50c to 00bcd523 has its CatchHandler @ 00bcd69c */
  FUN_00b68814(param_1,&local_40,&LAB_00bcd6bc,local_a8);
  uVar3 = local_a8[0];
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_60);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x3fffffff7fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_80);
  FUN_00661b88(&uStack_98);
  plVar4 = local_a0;
  if (local_a0 != (long *)0x0) {
    if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 00bcd648 to 00bcd64f has its CatchHandler @ 00bcd690 */
      FUN_0096ea60(local_a0);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
                    /* try { // try from 00bcd674 to 00bcd677 has its CatchHandler @ 00bcd698 */
  FUN_00fb00a0(local_28);
  return uVar3;
}

