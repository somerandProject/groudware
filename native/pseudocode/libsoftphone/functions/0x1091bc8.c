// rea decompile_all
// name: FUN_01091bc8
// address: 0x1091bc8
// body: available
// range: 0x1091bc8-0x1091d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01091bc8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar9 = (ulong)uVar2;
  if (uVar2 == 0) {
    uVar12 = 0;
  }
  else {
    puVar10 = (undefined8 *)*param_1;
    uVar12 = 0;
    puVar11 = puVar10;
    do {
      lVar6 = puVar11[1];
      if (lVar6 != *(long *)(param_2 + 0x18)) {
        puVar1 = puVar10 + (long)(int)uVar12 * 2;
        uVar7 = *puVar11;
        *puVar11 = 0;
        puVar11[1] = 0;
        uVar12 = uVar12 + 1;
        plVar8 = (long *)puVar1[1];
        *puVar1 = uVar7;
        puVar1[1] = lVar6;
        if ((plVar8 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar4 == 1)) {
                    /* try { // try from 01091c60 to 01091c67 has its CatchHandler @ 01091d2c */
          (**(code **)(*plVar8 + 0x10))(plVar8);
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
      }
      uVar9 = uVar9 - 1;
      puVar11 = puVar11 + 2;
    } while (uVar9 != 0);
  }
  if (uVar2 != uVar12) {
    iVar4 = uVar12 - uVar2;
    do {
      lVar6 = (long)(int)param_1[1] + -1;
      *(int *)(param_1 + 1) = (int)lVar6;
      plVar8 = *(long **)(*param_1 + lVar6 * 0x10 + 8);
      if ((plVar8 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar5 == 1)) {
                    /* try { // try from 01091ce4 to 01091ceb has its CatchHandler @ 01091d30 */
        (**(code **)(*plVar8 + 0x10))(plVar8);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
      bVar3 = iVar4 != -1;
      iVar4 = iVar4 + 1;
    } while (bVar3);
  }
  return;
}

