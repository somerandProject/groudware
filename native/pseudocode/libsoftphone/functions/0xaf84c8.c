// rea decompile_all
// name: FUN_00af84c8
// address: 0xaf84c8
// body: available
// range: 0xaf84c8-0xaf85df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00af84c8(long *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  long local_40;
  undefined8 uStack_38;
  
  uVar2 = *(uint *)(param_1 + 1);
  local_40 = *param_2;
  if ((int)uVar2 < 1) {
    uVar6 = 0;
    if (uVar2 == 0) goto LAB_00af85ac;
  }
  else {
    uVar6 = 0;
    uVar8 = uVar2;
    do {
      uVar3 = uVar8 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar3 + uVar5;
      lVar9 = *(long *)(*param_1 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4));
      if (lVar9 < local_40) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar8 = uVar8 + ~uVar3;
      if (local_40 <= lVar9) {
        uVar8 = uVar3;
      }
    } while (0 < (int)uVar8);
    if (uVar5 == uVar2) goto LAB_00af85ac;
  }
  if (*(long *)(*param_1 + (-(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4)) == local_40) {
    lVar9 = *param_1 + (long)(int)uVar6 * 0x10;
    uVar7 = *param_3;
    pvVar10 = *(void **)(lVar9 + 8);
    *param_3 = 0;
    *(undefined8 *)(lVar9 + 8) = uVar7;
    if (pvVar10 == (void *)0x0) {
      return param_1;
    }
    FUN_0121c4d4((long)pvVar10 + 0x60);
    FUN_0121c4d4((long)pvVar10 + 0x38);
    plVar4 = *(long **)((long)pvVar10 + 0x30);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 00af859c to 00af859f has its CatchHandler @ 00af85e0 */
      (**(code **)(*plVar4 + 0x18))(plVar4,(long)pvVar10 + 8);
    }
    operator_delete(pvVar10);
    return param_1;
  }
LAB_00af85ac:
  uStack_38 = *param_3;
  FUN_00af8c6c(param_1,uVar6,0,&local_40);
  *param_3 = 0;
  return param_1;
}

