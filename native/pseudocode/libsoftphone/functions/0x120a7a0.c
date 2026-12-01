// rea decompile_all
// name: FUN_0120a7a0
// address: 0x120a7a0
// body: available
// range: 0x120a7a0-0x120a983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0120a7a0(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  
  iVar3 = (int)param_1[1];
  if (iVar3 != (int)param_2[1]) {
    return false;
  }
  lVar8 = (long)iVar3 + 1;
  lVar7 = (long)iVar3 * 0xa0 + -0xa0;
  lVar6 = *param_1 + lVar7;
  lVar7 = *param_2 + lVar7;
  while (lVar8 = lVar8 + -1, lVar8 != 0) {
    uVar5 = FUN_01216920(lVar6,lVar7);
    lVar6 = lVar6 + -0xa0;
    lVar7 = lVar7 + -0xa0;
    if ((uVar5 & 1) == 0) {
      return false;
    }
  }
  iVar3 = (int)param_1[3];
  if (iVar3 != (int)param_2[3]) {
    return false;
  }
  lVar8 = (long)iVar3 + 1;
  lVar7 = (long)iVar3 * 0x30 + -0x30;
  lVar6 = param_1[2] + lVar7;
  lVar7 = param_2[2] + lVar7;
  while (lVar8 = lVar8 + -1, lVar8 != 0) {
    uVar5 = FUN_01216ad4(lVar6,lVar7);
    lVar6 = lVar6 + -0x30;
    lVar7 = lVar7 + -0x30;
    if ((uVar5 & 1) == 0) {
      return false;
    }
  }
  iVar3 = (int)param_1[5];
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[4];
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[4];
  }
  if (iVar3 != (int)param_2[5]) {
    return false;
  }
  if ((iVar3 != 0) && (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 != 0)) {
    return false;
  }
  iVar3 = (int)param_1[7];
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[6];
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[6] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[6];
  }
  if (iVar3 != (int)param_2[7]) {
    return false;
  }
  if ((iVar3 != 0) && (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 != 0)) {
    return false;
  }
  iVar3 = (int)param_1[9];
  if (iVar3 != (int)param_2[9]) {
    return false;
  }
  if (iVar3 != 0) {
    piVar10 = (int *)(param_1[8] + (long)iVar3 * 0x10 + -8);
    piVar9 = (int *)(param_2[8] + (long)iVar3 * 0x10 + -8);
    do {
      iVar4 = *piVar10;
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(piVar10 + -2) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(piVar10 + -2);
      }
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(piVar9 + -2) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(piVar9 + -2);
      }
      if (iVar4 != *piVar9) {
        return false;
      }
      if ((iVar4 != 0) && (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 != 0)) {
        return false;
      }
      iVar3 = iVar3 + -1;
      piVar9 = piVar9 + -4;
      piVar10 = piVar10 + -4;
    } while (iVar3 != 0);
  }
  return (char)param_1[10] == (char)param_2[10];
}

