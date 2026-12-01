// rea decompile_all
// name: FUN_01318a50
// address: 0x1318a50
// body: available
// range: 0x1318a50-0x1318b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01318a50(long *param_1,void *param_2)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  void *pvVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar1;
  if (uVar1 == 0) {
    iVar13 = 0;
  }
  else {
    plVar9 = (long *)*param_1;
    uVar3 = 0;
    plVar10 = plVar9;
    do {
      pvVar4 = (void *)*plVar10;
      if (pvVar4 != param_2) {
        uVar5 = -(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar3 << 3;
        *plVar10 = 0;
        uVar3 = (ulong)((int)uVar3 + 1);
        pvVar6 = *(void **)((long)plVar9 + uVar5);
        *(void **)((long)plVar9 + uVar5) = pvVar4;
        if (pvVar6 != pvVar4 && pvVar6 != (void *)0x0) {
          FUN_01328414(pvVar6);
          operator_delete(pvVar6);
        }
      }
      iVar13 = (int)uVar3;
      uVar8 = uVar8 - 1;
      plVar10 = plVar10 + 1;
    } while (uVar8 != 0);
  }
  if (uVar1 - iVar13 != 0) {
    iVar7 = iVar13 - uVar1;
    do {
      lVar12 = *param_1;
      lVar11 = (long)(int)param_1[1] + -1;
      pvVar4 = *(void **)(lVar12 + lVar11 * 8);
      *(int *)(param_1 + 1) = (int)lVar11;
      if (pvVar4 != (void *)0x0) {
        FUN_01328414(pvVar4);
        operator_delete(pvVar4);
      }
      bVar2 = iVar7 != -1;
      iVar7 = iVar7 + 1;
      *(undefined8 *)(lVar12 + lVar11 * 8) = 0xffffffffffffffff;
    } while (bVar2);
  }
  return uVar1 - iVar13;
}

