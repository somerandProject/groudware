// rea decompile_all
// name: FUN_009005a8
// address: 0x9005a8
// body: available
// range: 0x9005a8-0x900803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009005a8(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_a0 [2];
  void *local_98;
  undefined8 local_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  
  uVar7 = *(uint *)(param_1 + 1);
  if ((int)uVar7 < 1) {
    iVar6 = 0;
    if (uVar7 != 0) goto LAB_00900634;
  }
  else {
    iVar6 = 0;
    do {
      uVar2 = uVar7 >> 1;
      cVar4 = FUN_00901e14(*param_1 + (long)(int)(uVar2 + iVar6) * 0x38,param_2);
      uVar1 = uVar7 + ~uVar2;
      uVar7 = uVar2;
      if (cVar4 < '\0') {
        iVar6 = uVar2 + iVar6 + 1;
        uVar7 = uVar1;
      }
    } while (0 < (int)uVar7);
    if (iVar6 != (int)param_1[1]) {
LAB_00900634:
      cVar4 = FUN_00901e14(*param_1 + (long)iVar6 * 0x38,param_2);
      if (cVar4 == '\0') goto LAB_009007d0;
    }
  }
  FUN_008ff474(local_a0,0);
                    /* try { // try from 0090065c to 00900673 has its CatchHandler @ 00900824 */
  FUN_0121c350(auStack_88,param_2,0,0x7fffffff);
                    /* try { // try from 0090067c to 0090068b has its CatchHandler @ 00900814 */
  FUN_0121c350(auStack_78,param_2 + 0x10,0,0x7fffffff);
  local_58 = local_90;
  local_60 = local_98;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_68 = local_a0[0];
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 009006b4 to 009006df has its CatchHandler @ 00900804 */
    FUN_00901efc(param_1,iVar6,0,auStack_88);
  }
  else {
    FUN_009022c0(param_1,iVar6,0,auStack_88);
  }
  if ((int)local_58 != 0) {
    iVar3 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar5 + -1) * 0x10));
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
  if ((int)local_90 != 0) {
    iVar3 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
LAB_009007d0:
  return *param_1 + (long)iVar6 * 0x38 + 0x20;
}

