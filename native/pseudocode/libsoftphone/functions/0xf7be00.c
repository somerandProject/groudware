// rea decompile_all
// name: FUN_00f7be00
// address: 0xf7be00
// body: available
// range: 0xf7be00-0xf7bf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f7be00(int *param_1,long *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  
  if (0x22 < param_3 - 2U) {
    return 0;
  }
  do {
    piVar4 = param_1;
    param_1 = piVar4 + 1;
    uVar2 = FUN_00f7b9c0(*piVar4);
  } while ((uVar2 & 1) != 0);
  if (*piVar4 == 0x2b) {
    lVar6 = 1;
  }
  else if (*piVar4 == 0x2d) {
    lVar6 = -1;
  }
  else {
    lVar6 = 1;
    param_1 = piVar4;
  }
  piVar4 = param_1 + -1;
  do {
    piVar7 = piVar4;
    iVar8 = piVar7[1];
    uVar3 = iVar8 - 0x30;
    if (9 < uVar3) {
      if (iVar8 - 0x61U < 0x1a) {
        uVar3 = iVar8 - 0x57;
      }
      else {
        uVar3 = iVar8 - 0x37;
        if (0x19 < iVar8 - 0x41U) {
          uVar3 = 1000;
        }
      }
    }
    piVar4 = piVar7 + 1;
  } while ((long)(ulong)uVar3 < (long)param_3);
  *param_2 = (long)(piVar7 + 1);
  if (piVar7 < param_1) {
    lVar5 = 0;
  }
  else {
    iVar8 = 0;
    lVar5 = 0;
    do {
      iVar1 = *piVar7;
      uVar3 = iVar1 - 0x30;
      if (uVar3 < 10) {
LAB_00f7bf08:
        if (iVar8 == 0) goto LAB_00f7bf58;
LAB_00f7bf0c:
        fVar9 = powf((float)param_3,(float)iVar8);
        lVar5 = lVar5 + (long)(int)uVar3 * (long)fVar9;
      }
      else {
        if (0x19 < iVar1 - 0x61U) {
          uVar3 = iVar1 - 0x37;
          if (0x19 < iVar1 - 0x41U) {
            uVar3 = 1000;
          }
          goto LAB_00f7bf08;
        }
        uVar3 = iVar1 - 0x57;
        if (iVar8 != 0) goto LAB_00f7bf0c;
LAB_00f7bf58:
        lVar5 = (long)(int)uVar3;
      }
      piVar7 = piVar7 + -1;
      iVar8 = iVar8 + 1;
    } while (param_1 <= piVar7);
  }
  return lVar5 * lVar6;
}

