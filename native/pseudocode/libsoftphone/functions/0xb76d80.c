// rea decompile_all
// name: FUN_00b76d80
// address: 0xb76d80
// body: available
// range: 0xb76d80-0xb7703b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b76d80(undefined8 *param_1)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 local_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  ulong local_8;
  
  local_40 = *param_1;
  iStack_38 = *(int *)(param_1 + 1);
  uStack_28 = CONCAT44(uStack_34,iStack_38);
  local_8 = 0;
  local_30 = local_40;
  uVar3 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_40);
  if ((((uVar3 & 1) != 0) && (iStack_38 == 0)) && ((int)local_8 != 0)) {
    return local_8;
  }
  iVar1 = *(int *)(param_1 + 1);
  if (0xb < iVar1 - 4U) {
    return 0;
  }
  plVar5 = (long *)*param_1;
  switch(iVar1) {
  case 4:
switchD_00b76e00_caseD_4:
    return (ulong)((int)*plVar5 == 0x64697373) << 3;
  case 6:
    if ((int)*plVar5 == 0x61757165 && *(short *)((long)plVar5 + 4) == 0x736c) {
      return 3;
    }
    break;
  case 8:
switchD_00b76e00_caseD_8:
    bVar2 = *plVar5 == 0x736e6961746e6f63;
    uVar4 = 9;
    goto LAB_00b76f90;
  case 10:
    if (*plVar5 == 0x6957737472617473 && (short)plVar5[1] == 0x6874) {
      return 1;
    }
    if (*plVar5 == 0x68547265676e6f6c && (short)plVar5[1] == 0x6e61) {
      return 6;
    }
    break;
  case 0xb:
    if (*plVar5 == 0x54726574726f6873 && *(long *)((long)plVar5 + 3) == 0x6e61685472657472) {
      return 5;
    }
    if (*plVar5 == 0x546b726f7774656e && *(long *)((long)plVar5 + 3) == 0x657079546b726f77) {
      return 7;
    }
    if (iVar1 == 8) goto switchD_00b76e00_caseD_8;
    if (iVar1 != 7) {
      if (iVar1 != 4) {
        return 0;
      }
      goto switchD_00b76e00_caseD_4;
    }
  case 7:
    bVar2 = (int)*plVar5 == 0x656d756e && *(int *)((long)plVar5 + 3) == 0x63697265;
    uVar4 = 10;
LAB_00b76f90:
    if (!bVar2) {
      uVar4 = 0;
    }
    return (ulong)uVar4;
  case 0xc:
    if (*plVar5 == 0x71456874676e656c && (int)plVar5[1] == 0x736c6175) {
      return 4;
    }
    break;
  case 0xf:
    if (*plVar5 == 0x7453746e73656f64 && *(long *)((long)plVar5 + 7) == 0x6874695774726174) {
      return 2;
    }
  }
  return 0;
}

