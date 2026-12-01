// rea decompile_all
// name: FUN_00b67f80
// address: 0xb67f80
// body: available
// range: 0xb67f80-0xb680cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b67f80(undefined1 *param_1,undefined1 param_2)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined1 auStack_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  long local_40;
  undefined8 uStack_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  iVar1 = DAT_01469078 + 1;
  bVar2 = DAT_01469078 == 0;
  DAT_01469078 = iVar1;
  if (bVar2) {
                    /* try { // try from 00b67fb4 to 00b67fbb has its CatchHandler @ 00b68104 */
    FUN_00c6d4bc(auStack_70);
    local_50 = (undefined4 *)((long)&local_48 + 4);
    local_48 = 0;
                    /* try { // try from 00b67fcc to 00b67fd7 has its CatchHandler @ 00b680e0 */
    FUN_010816cc(auStack_70,&local_50,local_58 & 0xffffffff);
    local_40 = (long)&uStack_38 + 4;
    local_30 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_30 = local_50;
    }
    uStack_38 = 0;
    local_28 = (undefined4)local_48;
                    /* try { // try from 00b68004 to 00b6800f has its CatchHandler @ 00b680d0 */
    FUN_0121d03c(&local_40,&local_30);
                    /* try { // try from 00b68014 to 00b6801f has its CatchHandler @ 00b680cc */
    DAT_0146b718 = FUN_00fb29d8(&DAT_0027c3ec,local_40);
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(&local_50);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)(int)local_58;
        local_58._4_4_ = (int)(local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar3 + -1));
        FUN_0121c4d4((void *)((long)local_60 + (lVar3 + -1) * 0x10));
      }
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ << 4);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_70);
  }
  return;
}

