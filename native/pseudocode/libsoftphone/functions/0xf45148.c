// rea decompile_all
// name: FUN_00f45148
// address: 0xf45148
// body: available
// range: 0xf45148-0xf4526f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f45148(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,long *param_5)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  
  iVar3 = FUN_00f4e830(param_2);
  iVar11 = 0;
  lVar9 = 0;
  uVar6 = param_4 >> 0x1f;
  if ((0 < iVar3) && (-1 < (int)param_4)) {
    iVar11 = 0;
    lVar9 = 0;
    iVar10 = 0;
    do {
      lVar4 = FUN_00f4e324(param_2,iVar10);
      plVar1 = (long *)*param_5;
      while (plVar1 != (long *)param_5[1]) {
        plVar7 = plVar1 + 1;
        lVar8 = *plVar1;
        plVar1 = plVar7;
        if (lVar8 == lVar4) {
          iVar11 = iVar11 + 1;
          lVar9 = lVar4;
        }
      }
      iVar10 = iVar10 + 1;
      uVar6 = (uint)((int)param_4 < iVar11);
    } while ((iVar10 < iVar3) && (iVar11 <= (int)param_4));
  }
  if (uVar6 == 0) {
    if (iVar11 != 1) {
      return true;
    }
    uVar5 = FUN_00f4ce90(lVar9);
    if ((((uVar5 & 1) == 0) && (uVar5 = FUN_00f4d4f8(lVar9), (uVar5 & 1) == 0)) &&
       (lVar8 = *(long *)(lVar9 + 0x28), lVar4 = FUN_00f3e00c(param_3), lVar8 == lVar4)) {
      bVar2 = FUN_00f4afe8(lVar9);
      return (bVar2 & 1) == *(byte *)(param_1 + 0x10);
    }
  }
  return false;
}

