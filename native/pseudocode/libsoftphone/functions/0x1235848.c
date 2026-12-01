// rea decompile_all
// name: FUN_01235848
// address: 0x1235848
// body: available
// range: 0x1235848-0x1235973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01235848(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  void *local_40;
  undefined8 local_38;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0x18) == 0) {
    uVar2 = 1;
  }
  else {
    FUN_0121c350(auStack_50,param_1,0,0x7fffffff);
                    /* try { // try from 0123589c to 012358a3 has its CatchHandler @ 01235990 */
    FUN_0078413c(&local_40,param_1 + 0x10);
    local_60 = (long)&uStack_58 + 4;
    uStack_58 = 0;
                    /* try { // try from 012358b4 to 012358bf has its CatchHandler @ 01235978 */
    FUN_010816cc(auStack_50,&local_60,local_38 & 0xffffffff);
                    /* try { // try from 012358c0 to 012358cf has its CatchHandler @ 01235974 */
    uVar2 = FUN_012352f0(auStack_50,&local_60,param_2);
    FUN_0121c4d4(&local_60);
    if ((int)local_38 != 0) {
      iVar1 = (int)local_38 + -1;
      local_38 = CONCAT44(local_38._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_40 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)(int)local_38;
        local_38._4_4_ = (int)(local_38 >> 0x20);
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
  }
  return uVar2;
}

