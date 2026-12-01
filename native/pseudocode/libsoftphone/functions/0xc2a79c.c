// rea decompile_all
// name: FUN_00c2a79c
// address: 0xc2a79c
// body: available
// range: 0xc2a79c-0xc2a8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c2a79c(uint param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  long lVar13;
  
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_3;
  }
  if ((int)param_1 < 1) {
    iVar12 = 0;
  }
  else {
    iVar3 = *(int *)(param_3 + 2);
    iVar12 = 0;
    iVar4 = *(int *)(param_3 + 1);
    lVar13 = *(long *)*param_2;
    iVar5 = *(int *)((long)param_3 + 0x14);
    do {
      uVar7 = param_1 >> 1;
      iVar2 = uVar7 + iVar12;
      puVar10 = (undefined8 *)(lVar13 + (long)iVar2 * 0x18);
      iVar6 = *(int *)(puVar10 + 1);
      iVar9 = iVar4;
      if (iVar6 <= iVar4) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_00c2a870:
        bVar8 = iVar6 < iVar4;
        if ((iVar6 == iVar4) &&
           (iVar9 = *(int *)(lVar13 + (long)iVar2 * 0x18 + 0x10), bVar8 = iVar9 < iVar3,
           iVar9 == iVar3)) {
          iVar9 = *(int *)(lVar13 + (long)iVar2 * 0x18 + 0x14);
          bVar8 = iVar9 != iVar5 && iVar9 < iVar5;
        }
      }
      else {
        puVar11 = (undefined4 *)*puVar10;
        __s1 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          __s1 = puVar11;
        }
        iVar9 = memcmp(__s1,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_00c2a870;
      }
      uVar1 = param_1 + ~uVar7;
      param_1 = uVar7;
      if (bVar8) {
        iVar12 = iVar2 + 1;
        param_1 = uVar1;
      }
    } while (0 < (int)param_1);
  }
  return iVar12;
}

