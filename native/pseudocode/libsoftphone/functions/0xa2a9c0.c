// rea decompile_all
// name: FUN_00a2a9c0
// address: 0xa2a9c0
// body: available
// range: 0xa2a9c0-0xa2abab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a2a9c0(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long *local_58;
  undefined1 auStack_50 [16];
  void *local_40;
  undefined8 local_38;
  long *local_18;
  
  FUN_0121c350(auStack_50,param_2,0,0x7fffffff);
                    /* try { // try from 00a2a9f8 to 00a2a9ff has its CatchHandler @ 00a2abe8 */
  FUN_0078413c(&local_40,param_2 + 0x10);
                    /* try { // try from 00a2aa00 to 00a2aa0b has its CatchHandler @ 00a2abd8 */
  FUN_00cc0838(&local_18,auStack_50);
  plVar2 = local_18;
  local_18 = (long *)0x0;
  plVar3 = *(long **)(param_1 + 0x50);
  *(long **)(param_1 + 0x50) = plVar2;
  if (((plVar3 != plVar2) && (plVar3 != (long *)0x0)) &&
     ((**(code **)(*plVar3 + 8))(), local_18 != (long *)0x0)) {
    (**(code **)(*local_18 + 8))();
  }
  local_18 = (long *)0xffffffffffffffff;
  if ((int)local_38 != 0) {
    iVar1 = (int)local_38 + -1;
    local_38 = CONCAT44(local_38._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_40 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_38;
      local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
      local_38 = CONCAT44(local_38._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_40 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 4);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  local_40 = (void *)0xffffffffffffffff;
  local_38 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_50);
  FUN_00a2abfc(*(undefined8 *)(param_1 + 0x18),param_2,0x200,0x600);
  local_58 = *(long **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
                    /* try { // try from 00a2aaf0 to 00a2aafb has its CatchHandler @ 00a2abac */
  FUN_00a2acec(&local_18,*(undefined8 *)(param_1 + 0x48),&local_58);
  plVar2 = local_18;
  local_18 = (long *)0x0;
  plVar3 = *(long **)(param_1 + 0x40);
  *(long **)(param_1 + 0x40) = plVar2;
  if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
    FUN_00e7c9f8(plVar3);
    operator_delete(plVar3);
    plVar2 = local_18;
    if (local_18 != (long *)0x0) {
      FUN_00e7c9f8(local_18);
      operator_delete(plVar2);
    }
  }
  local_18 = (long *)0xffffffffffffffff;
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  pvVar5 = *(void **)(param_1 + 0x48);
  local_58 = (long *)0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x48) = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00e80790(pvVar5);
    operator_delete(pvVar5);
  }
  FUN_00a2990c(param_1);
  FUN_00a29b9c(param_1);
  return *(long *)(param_1 + 0x40) != 0;
}

