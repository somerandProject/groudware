// rea decompile_all
// name: FUN_01100f50
// address: 0x1100f50
// body: available
// range: 0x1100f50-0x11010cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01100f50(long *param_1,int param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  
  iVar3 = (int)param_1[1];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  do {
    if (iVar3 >> 1 <= param_2) {
      return;
    }
    iVar1 = param_2 * 2 + 2;
    lVar5 = *param_1;
    uVar4 = *(uint *)((long *)*param_3 + 1);
    uVar6 = (ulong)uVar4;
    if (uVar4 == 0) {
      if (iVar1 == (int)param_1[1]) {
        return;
      }
      iVar8 = 0;
      uVar9 = 0;
      iVar11 = param_2;
LAB_01101094:
      iVar12 = iVar1;
      if (iVar8 <= (int)uVar9) {
        iVar12 = iVar11;
      }
    }
    else {
      uVar9 = 0;
      lVar7 = *(long *)*param_3;
      uVar2 = (long)param_2 << 1 | 1;
      do {
        if (*(int *)(lVar7 + uVar9 * 4) == *(int *)(lVar5 + uVar2 * 0x58 + 0x4c)) goto LAB_01100fd8;
        uVar9 = uVar9 + 1;
      } while (uVar6 != uVar9);
      uVar9 = (ulong)uVar4;
LAB_01100fd8:
      uVar10 = 0;
      do {
        if (*(int *)(lVar7 + uVar10 * 4) == *(int *)(lVar5 + (long)param_2 * 0x58 + 0x4c))
        goto LAB_01101000;
        uVar10 = uVar10 + 1;
      } while (uVar6 != uVar10);
      uVar10 = (ulong)uVar4;
LAB_01101000:
      iVar12 = (int)uVar2;
      if ((int)uVar9 <= (int)uVar10) {
        iVar12 = param_2;
      }
      if (iVar1 != (int)param_1[1]) {
        iVar11 = iVar12;
        if (uVar4 == 0) {
          iVar8 = 0;
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          do {
            if (*(int *)(lVar7 + uVar9 * 4) == *(int *)(lVar5 + (long)iVar1 * 0x58 + 0x4c))
            goto LAB_01101044;
            uVar9 = uVar9 + 1;
          } while (uVar6 != uVar9);
          uVar9 = (ulong)uVar4;
LAB_01101044:
          iVar8 = (int)uVar9;
          uVar9 = 0;
          do {
            if (*(int *)(lVar7 + uVar9 * 4) == *(int *)(lVar5 + (long)iVar12 * 0x58 + 0x4c))
            goto LAB_01101094;
            uVar9 = uVar9 + 1;
          } while (uVar6 != uVar9);
          uVar9 = (ulong)uVar4;
        }
        goto LAB_01101094;
      }
    }
    if (iVar12 == param_2) {
      return;
    }
    FUN_00d64740(lVar5 + (long)param_2 * 0x58,lVar5 + (long)iVar12 * 0x58);
    param_2 = iVar12;
  } while( true );
}

