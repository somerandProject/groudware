// rea decompile_all
// name: FUN_0104ab10
// address: 0x104ab10
// body: available
// range: 0x104ab10-0x104aca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0104ab10(uint *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  
  uVar3 = *param_1;
  uVar9 = uVar3 & 0x1fffffff;
  if (uVar9 < 0x1f) {
    iVar8 = (int)param_2[1];
    uVar3 = uVar3 >> 0x18 & 0xe0 | uVar3;
    if (iVar8 == *(int *)((long)param_2 + 0xc)) {
      FUN_009e6924(param_2,(long)iVar8,0,uVar3,1);
    }
    else {
      *(char *)(*param_2 + (long)iVar8) = (char)uVar3;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
  }
  else {
    iVar8 = (int)param_2[1];
    uVar5 = uVar3 >> 0x18 | 0x1f;
    if (iVar8 == *(int *)((long)param_2 + 0xc)) {
      FUN_009e6924(param_2,(long)iVar8,0,uVar5,1);
      iVar8 = (int)param_2[1];
    }
    else {
      *(char *)(*param_2 + (long)iVar8) = (char)uVar5;
      iVar8 = (int)param_2[1] + 1;
      *(int *)(param_2 + 1) = iVar8;
    }
    if (iVar8 == *(int *)((long)param_2 + 0xc)) {
      FUN_009e6924(param_2,iVar8,0,uVar3 & 0x7f,1);
    }
    else {
      *(char *)(*param_2 + (long)iVar8) = (char)(uVar3 & 0x7f);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
    if (0x7f < uVar9) {
      do {
        iVar2 = (int)param_2[1];
        uVar3 = uVar9 >> 7 | 0xffffff80;
        if (iVar2 == *(int *)((long)param_2 + 0xc)) {
          FUN_009e6924(param_2,(long)iVar2,0,uVar3,1);
        }
        else {
          *(char *)(*param_2 + (long)iVar2) = (char)uVar3;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
        uVar3 = uVar9 >> 0xe;
        uVar9 = uVar9 >> 7;
      } while (uVar3 != 0);
    }
    uVar9 = (int)param_2[1] - iVar8;
    if (1 < (int)uVar9) {
      lVar6 = 0;
      lVar7 = (ulong)uVar9 - 1;
      lVar1 = *param_2 + (long)iVar8;
      do {
        uVar4 = *(undefined1 *)(lVar1 + lVar6);
        *(undefined1 *)(lVar1 + lVar6) = *(undefined1 *)(lVar1 + lVar7);
        lVar6 = lVar6 + 1;
        *(undefined1 *)(lVar1 + lVar7) = uVar4;
        lVar7 = lVar7 + -1;
      } while (lVar6 < lVar7);
    }
  }
  return param_2;
}

