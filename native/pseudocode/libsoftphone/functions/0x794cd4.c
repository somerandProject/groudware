// rea decompile_all
// name: FUN_00794cd4
// address: 0x794cd4
// body: available
// range: 0x794cd4-0x794dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00794cd4(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined1 auStack_50 [16];
  void *local_40;
  undefined8 local_38;
  
  lVar3 = FUN_00c52b58();
  plVar4 = *(long **)(lVar3 + 0x68);
  FUN_012b58f0(auStack_50,param_1);
                    /* try { // try from 00794d10 to 00794d1f has its CatchHandler @ 00794dbc */
  uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4,auStack_50,param_2);
  if ((int)local_38 != 0) {
    iVar1 = (int)local_38 + -1;
    local_38 = CONCAT44(local_38._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_40 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_38;
      local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
      local_38 = CONCAT44(local_38._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_40 + (lVar3 + -1) * 0x10));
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
  return uVar2 & 1;
}

