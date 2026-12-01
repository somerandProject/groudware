// rea decompile_all
// name: FUN_00c1ebdc
// address: 0xc1ebdc
// body: available
// range: 0xc1ebdc-0xc1ee3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c1ebdc(undefined4 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_68;
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_70 = *param_3;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 **)(param_1 + 6) = param_1 + 9;
  local_68 = *(int *)(param_3 + 1);
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[8] = 0;
                    /* try { // try from 00c1ec30 to 00c1ec37 has its CatchHandler @ 00c1ee68 */
  FUN_0121cc9c(param_1 + 6,&local_70);
  uStack_78 = param_3[1];
  local_80 = *param_3;
                    /* try { // try from 00c1ec40 to 00c1ec4f has its CatchHandler @ 00c1ee64 */
  FUN_00c1e84c(&local_70,param_2,&local_80);
  if (local_68 == 0 && (int)local_58 == 0) goto LAB_00c1ede8;
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00c1ec78 to 00c1ec83 has its CatchHandler @ 00c1ee40 */
  FUN_010816cc(&local_70,&local_50);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 00c1eca4 to 00c1ecaf has its CatchHandler @ 00c1ee3c */
  uVar4 = FUN_0107f9d0(&local_40,param_1 + 2);
  FUN_0121c4d4(&local_50);
  if ((uVar4 & 1) != 0) {
    puVar1 = (undefined8 *)((long)local_60 + (long)((int)local_58 + -1) * 0x10);
    iVar2 = *(int *)(puVar1 + 1);
    psVar9 = (short *)*puVar1;
    if (iVar2 == 2) {
      psVar7 = (short *)&DAT_002bc31a;
      if (psVar9 != (short *)0x0) {
        psVar7 = psVar9;
      }
      if (*psVar7 != 0x2e2e) goto LAB_00c1ed24;
      iVar8 = 2;
    }
    else {
      if (iVar2 == 1) {
        psVar7 = (short *)&DAT_002bc31a;
        if (psVar9 != (short *)0x0) {
          psVar7 = psVar9;
        }
        if ((char)*psVar7 == '.') {
          iVar8 = 1;
          goto LAB_00c1ed70;
        }
      }
LAB_00c1ed24:
      psVar7 = (short *)&DAT_002bc31a;
      if (psVar9 != (short *)0x0) {
        psVar7 = psVar9;
      }
      lVar5 = 0;
      do {
        if ((long)iVar2 + -1 + lVar5 == -1) {
          iVar8 = iVar2;
          goto LAB_00c1ed70;
        }
        lVar3 = lVar5 + (long)iVar2 + -1;
        lVar5 = lVar5 + -1;
      } while (*(char *)((long)psVar7 + lVar3) != '.');
      iVar8 = iVar2 + (int)lVar5;
    }
LAB_00c1ed70:
    if (iVar2 - iVar8 == 4) {
      uVar6 = 1;
      if (*(int *)((long)psVar7 + (long)iVar8) != 0x67706a2e) {
        uVar6 = 2;
      }
    }
    else {
      uVar6 = 2;
    }
    *param_1 = uVar6;
  }
  if ((int)local_58 != 0) {
    uVar4 = (long)(int)local_58 - 1;
    uVar10 = (uint)uVar4;
    local_58 = CONCAT44(local_58._4_4_,uVar10);
    FUN_0121c4d4((void *)((long)local_60 + uVar4 * 0x10));
    while (uVar10 != 0) {
      lVar5 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar5 + -1) * 0x10));
      uVar10 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar10;
    }
  }
LAB_00c1ede8:
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  return;
}

