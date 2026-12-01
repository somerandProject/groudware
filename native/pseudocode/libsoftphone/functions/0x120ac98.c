// rea decompile_all
// name: FUN_0120ac98
// address: 0x120ac98
// body: available
// range: 0x120ac98-0x120ad87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0120ac98(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *__s2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  iVar5 = (int)param_1[1];
  if (iVar5 == (int)param_2[1]) {
    lVar9 = (long)iVar5 + 1;
    lVar10 = (long)iVar5 << 6;
    do {
      lVar9 = lVar9 + -1;
      if (lVar9 == 0) {
        return 1;
      }
      lVar12 = *param_1;
      lVar11 = *param_2;
      lVar1 = lVar12 + lVar10;
      lVar2 = lVar11 + lVar10;
      iVar3 = *(int *)(lVar1 + -0x38);
      iVar4 = *(int *)(lVar2 + -0x38);
      iVar5 = iVar4;
      if (iVar3 <= iVar4) {
        iVar5 = iVar3;
      }
      if (iVar5 == 0) {
        if (iVar3 != iVar4) {
          return 0;
        }
      }
      else {
        puVar8 = *(undefined4 **)(lVar2 + -0x40);
        puVar7 = *(undefined4 **)(lVar1 + -0x40);
        __s2 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          __s2 = puVar8;
        }
        puVar8 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          puVar8 = puVar7;
        }
        iVar5 = memcmp(puVar8,__s2,(long)iVar5);
        if (iVar5 != 0 || iVar3 != iVar4) {
          return 0;
        }
      }
      lVar12 = lVar12 + lVar10;
      lVar11 = lVar11 + lVar10;
      lVar10 = lVar10 + -0x40;
      uVar6 = FUN_01218250(lVar12 + -0x30,lVar11 + -0x30);
    } while ((uVar6 & 1) != 0);
  }
  return 0;
}

