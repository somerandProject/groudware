// rea decompile_all
// name: FUN_011a86b4
// address: 0x11a86b4
// body: available
// range: 0x11a86b4-0x11a886b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011a86b4(long *param_1,undefined8 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  uVar7 = *(uint *)(param_1 + 1);
  local_40 = *param_1;
  iVar8 = (int)param_2;
  if ((int)uVar7 < 1) {
    uVar6 = 0;
    if (uVar7 != 0) goto LAB_011a8730;
  }
  else {
    uVar6 = 0;
    uVar10 = uVar7;
    do {
      uVar3 = uVar10 >> 1;
      uVar4 = (uint)uVar6;
      uVar2 = uVar10 + ~uVar3;
      iVar5 = *(int *)(local_40 + (long)(int)(uVar3 + uVar4) * 8 + 4);
      if (iVar5 <= iVar8) {
        uVar4 = uVar3 + uVar4 + 1;
      }
      uVar6 = (ulong)uVar4;
      uVar10 = uVar3;
      if (iVar5 <= iVar8) {
        uVar10 = uVar2;
      }
    } while (0 < (int)uVar10);
    if (uVar4 != uVar7) {
LAB_011a8730:
      iVar5 = (int)uVar6;
      piVar1 = (int *)(local_40 + (long)iVar5 * 8);
      if (*piVar1 < iVar8) {
        if ((int)uVar7 < *(int *)((long)param_1 + 0xc)) {
          FUN_011a8000(param_1,uVar6,0,piVar1,1);
        }
        else {
          FUN_011a82e4(param_1,uVar6,0,piVar1,1);
        }
        lVar9 = *param_1;
        uVar6 = (long)iVar5 + 1;
        *(int *)(lVar9 + uVar6 * 8) = iVar8;
        *(int *)(lVar9 + (long)iVar5 * 8 + 4) = iVar8;
        uVar7 = *(uint *)(param_1 + 1);
        local_40 = *param_1;
      }
      goto LAB_011a8790;
    }
  }
  uVar6 = (ulong)uVar7;
LAB_011a8790:
  if ((int)uVar7 < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    do {
      uVar10 = uVar7 >> 1;
      piVar1 = (int *)(local_40 + (long)(int)(uVar10 + iVar8) * 8);
      iVar5 = (int)((ulong)param_2 >> 0x20);
      if (!(iVar5 < piVar1[1] && iVar5 < *piVar1)) {
        iVar8 = uVar10 + iVar8 + 1;
        uVar10 = uVar7 + ~uVar10;
      }
      uVar7 = uVar10;
    } while (0 < (int)uVar10);
    if ((iVar8 != 0) && (lVar9 = (long)iVar8 + -1, iVar5 < *(int *)(local_40 + lVar9 * 8 + 4))) {
      iVar8 = (int)lVar9;
      *(int *)(local_40 + lVar9 * 8) = iVar5;
    }
  }
  iVar5 = (int)uVar6;
  if (iVar8 - iVar5 != 0) {
    local_50 = local_40 + (long)iVar5 * 8;
    local_40 = local_40 + (long)iVar8 * 8;
    local_48 = (int)param_1[1] - iVar5;
    local_38 = (int)param_1[1] - iVar8;
    FUN_011a7eec(&local_50,&local_40);
    *(int *)(param_1 + 1) = (int)param_1[1] - (iVar8 - iVar5);
  }
  return param_1;
}

