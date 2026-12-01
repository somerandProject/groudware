// rea decompile_all
// name: FUN_00d3ea78
// address: 0xd3ea78
// body: available
// range: 0xd3ea78-0xd3ec1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3ea78(undefined8 param_1,long param_2,long param_3,int *param_4,long param_5)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00d44598(param_1,*(undefined8 *)(*(long *)(param_2 + 0x130) + (long)*param_4 * 8),
               *(undefined8 *)(param_4 + 2));
  lVar1 = (long)*param_4;
  iVar2 = *(int *)(*(long *)(*(long *)(param_5 + 0x130) + lVar1 * 8) + 0x108);
  if ((iVar2 == 0) && (iVar2 = *(int *)(param_5 + 0x100), iVar2 == 0)) {
    if ((((!(param_4[0x48] == 0 && param_4[0x4a] == 0)) ||
         (((((short)param_4[0x4b] != 0 || (*(short *)((long)param_4 + 0x12e) != 0)) ||
           ((short)param_4[0x4c] != 0)) ||
          ((*(short *)((long)param_4 + 0x132) != 0 || ((short)param_4[0x4d] != 0)))))) ||
        (*(short *)((long)param_4 + 0x136) != 0)) ||
       (((short)param_4[0x4e] != 0 || (*(short *)((long)param_4 + 0x13a) != 0)))) {
      param_4[1] = 4;
      goto switchD_00d3eae8_caseD_4;
    }
    param_4[1] = 2;
switchD_00d3eae8_caseD_2:
    lVar1 = *(long *)(*(long *)(param_3 + 0x130) + lVar1 * 8);
    param_4[3] = 1;
    uVar3 = 3;
    if (param_4[2] != 0) {
      uVar3 = 1;
    }
    goto LAB_00d3ec0c;
  }
  param_4[1] = iVar2;
  switch(iVar2) {
  case 1:
    lVar1 = *(long *)(*(long *)(param_3 + 0x130) + lVar1 * 8);
    param_4[3] = 1;
    *(undefined4 *)(lVar1 + 0x108) = 1;
    goto switchD_00d3eae8_default;
  case 2:
    goto switchD_00d3eae8_caseD_2;
  case 3:
    lVar1 = *(long *)(*(long *)(param_3 + 0x130) + lVar1 * 8);
    uVar3 = 1;
    if (param_4[2] == 0) {
      uVar3 = 2;
    }
    break;
  case 4:
switchD_00d3eae8_caseD_4:
    lVar1 = *(long *)(*(long *)(param_3 + 0x130) + lVar1 * 8);
    uVar3 = 4;
    if (param_4[2] != 0) {
      uVar3 = 2;
    }
    break;
  default:
    goto switchD_00d3eae8_default;
  }
  param_4[3] = 0;
LAB_00d3ec0c:
  *(undefined4 *)(lVar1 + 0x108) = uVar3;
switchD_00d3eae8_default:
  return;
}

