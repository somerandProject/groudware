// rea decompile_all
// name: FUN_00b6f640
// address: 0xb6f640
// body: available
// range: 0xb6f640-0xb6f7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6f640(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  void *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  void *local_68;
  int local_60;
  int local_5c;
  void *local_58;
  undefined8 local_50;
  
  FUN_010a9304(auStack_70);
  local_80 = (void *)0x0;
  local_78 = 0;
                    /* try { // try from 00b6f66c to 00b6f67f has its CatchHandler @ 00b6f7ec */
  FUN_00b6f39c(param_1,&local_58,0,&local_80);
  if ((int)local_78 != 0) {
    iVar1 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  if ((int)local_50 != 0) {
    iVar1 = (int)local_50 + -1;
    local_50 = CONCAT44(local_50._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_58 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_50;
      local_50._4_4_ = (int)((ulong)local_50 >> 0x20);
      local_50 = CONCAT44(local_50._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_58 + (lVar2 + -1) * 0x18));
    }
  }
  if (local_50._4_4_ != 0) {
    memset(local_58,0,(long)local_50._4_4_ * 0x18);
  }
  if (local_58 != (void *)0x0) {
    operator_delete__(local_58);
  }
  local_58 = (void *)0xffffffffffffffff;
  local_50 = 0x3fffffff7fffffff;
  if (local_60 != 0) {
    iVar1 = local_60 + -1;
    local_60 = iVar1;
    FUN_0121c4d4((void *)((long)local_68 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)local_60;
      local_60 = (int)(lVar2 + -1);
      FUN_0121c4d4((void *)((long)local_68 + (lVar2 + -1) * 0x18));
    }
  }
  if (local_5c != 0) {
    memset(local_68,0,(long)local_5c * 0x18);
  }
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  return;
}

