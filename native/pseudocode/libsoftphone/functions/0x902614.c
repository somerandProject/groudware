// rea decompile_all
// name: FUN_00902614
// address: 0x902614
// body: available
// range: 0x902614-0x902813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00902614(long *param_1,long param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  
  uVar5 = *(uint *)(param_1 + 1);
  if ((int)uVar5 < 1) {
    iVar6 = 0;
    if (uVar5 == 0) goto LAB_009026c0;
  }
  else {
    iVar6 = 0;
    do {
      uVar2 = uVar5 >> 1;
      cVar3 = FUN_00901e14(*param_1 + (long)(int)(uVar2 + iVar6) * 0x38,param_2);
      uVar1 = uVar5 + ~uVar2;
      uVar5 = uVar2;
      if (cVar3 < '\0') {
        iVar6 = uVar2 + iVar6 + 1;
        uVar5 = uVar1;
      }
    } while (0 < (int)uVar5);
    if (iVar6 == (int)param_1[1]) goto LAB_009026c0;
  }
  cVar3 = FUN_00901e14(*param_1 + (long)iVar6 * 0x38,param_2);
  if (cVar3 == '\0') {
    lVar4 = *param_1 + (long)iVar6 * 0x38;
    *(undefined4 *)(lVar4 + 0x20) = *param_3;
    FUN_006ab910(lVar4 + 0x28,param_3 + 2);
    return param_1;
  }
LAB_009026c0:
  FUN_0121c350(auStack_88,param_2,0,0x7fffffff);
                    /* try { // try from 009026e0 to 009026ef has its CatchHandler @ 00902828 */
  FUN_0121c350(auStack_78,param_2 + 0x10,0,0x7fffffff);
  local_60 = *(void **)(param_3 + 2);
  local_58 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  local_68 = *param_3;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00902718 to 00902743 has its CatchHandler @ 00902814 */
    FUN_00901efc(param_1,iVar6,0,auStack_88);
  }
  else {
    FUN_009022c0(param_1,iVar6,0,auStack_88);
  }
  if ((int)local_58 != 0) {
    iVar6 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar6);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar4 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar4 + -1) * 0x10));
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
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  return param_1;
}

