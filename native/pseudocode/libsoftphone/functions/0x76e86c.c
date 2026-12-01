// rea decompile_all
// name: FUN_0076e86c
// address: 0x76e86c
// body: available
// range: 0x76e86c-0x76e987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076e86c(undefined8 *param_1,code *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  void *local_58;
  undefined8 local_50;
  long local_48;
  undefined8 *local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  
  local_78 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_78 = (undefined4 *)*param_4;
  }
  local_70 = *(undefined4 *)(param_4 + 1);
  (*param_2)(auStack_68,param_3,&local_78);
                    /* try { // try from 0076e8b4 to 0076e8c3 has its CatchHandler @ 0076e9a8 */
  FUN_012b57b4(&local_48,auStack_68);
                    /* try { // try from 0076e8d4 to 0076e8d7 has its CatchHandler @ 0076e988 */
  uVar2 = FUN_00652e7c(auStack_38 + *(long *)(local_48 + -0x18));
  local_40 = &DAT_013a97e0;
  FUN_0126cb58(auStack_30);
  *param_1 = uVar2;
  if ((int)local_50 != 0) {
    iVar1 = (int)local_50 + -1;
    local_50 = CONCAT44(local_50._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_58 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_50;
      local_50._4_4_ = (int)((ulong)local_50 >> 0x20);
      local_50 = CONCAT44(local_50._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_58 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_50._4_4_ != 0) {
    memset(local_58,0,(long)local_50._4_4_ << 4);
  }
  if (local_58 != (void *)0x0) {
    operator_delete__(local_58);
  }
  local_58 = (void *)0xffffffffffffffff;
  local_50 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_68);
  return;
}

