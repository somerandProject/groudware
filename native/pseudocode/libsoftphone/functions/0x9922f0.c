// rea decompile_all
// name: FUN_009922f0
// address: 0x9922f0
// body: available
// range: 0x9922f0-0x992463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009922f0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  long *local_30;
  long *local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  plVar10 = (long *)*param_2;
  if ((int)uVar2 < 1) {
    uVar8 = 0;
    if (uVar2 != 0) goto LAB_00992364;
  }
  else {
    uVar8 = 0;
    uVar12 = uVar2;
    do {
      uVar4 = uVar12 >> 1;
      uVar7 = (uint)uVar8;
      uVar1 = uVar4 + uVar7;
      bVar6 = *(long **)(*param_1 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
              plVar10;
      if (bVar6) {
        uVar7 = uVar1 + 1;
      }
      uVar8 = (ulong)uVar7;
      uVar12 = uVar12 + ~uVar4;
      if (!bVar6) {
        uVar12 = uVar4;
      }
    } while (0 < (int)uVar12);
    if (uVar7 != uVar2) {
LAB_00992364:
      lVar9 = *param_1;
      if (*(long **)(lVar9 + (-(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4)) == plVar10) {
        plVar11 = (long *)*param_3;
        *param_3 = 0;
        lVar9 = lVar9 + (long)(int)uVar8 * 0x10;
        plVar10 = *(long **)(lVar9 + 8);
        *(long **)(lVar9 + 8) = plVar11;
        if (plVar10 == plVar11) {
          return param_1;
        }
        if (plVar10 == (long *)0x0) {
          return param_1;
        }
        lVar9 = *plVar10;
        goto LAB_00992448;
      }
    }
  }
  if (plVar10 != (long *)0x0) {
    *(int *)((long)plVar10 + 0xa4) = *(int *)((long)plVar10 + 0xa4) + 1;
  }
  local_28 = (long *)*param_3;
  *param_3 = 0;
  local_30 = plVar10;
  if ((int)uVar2 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 009923a4 to 009923c7 has its CatchHandler @ 00992468 */
    FUN_0099247c(param_1,uVar8,0,&local_30);
  }
  else {
    FUN_00992804(param_1,uVar8,0,&local_30);
  }
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  plVar10 = local_30;
  local_28 = (long *)0xffffffffffffffff;
  if (local_30 == (long *)0x0) {
    return param_1;
  }
  if ((int)local_30[0x14] - 1U < 2) {
                    /* try { // try from 009923fc to 00992403 has its CatchHandler @ 00992464 */
    FUN_0096ea60(local_30);
  }
  iVar3 = *(int *)((long)plVar10 + 0xa4);
  iVar5 = iVar3 + -1;
  *(int *)((long)plVar10 + 0xa4) = iVar5;
  if (iVar5 != 0 && 0 < iVar3) {
    return param_1;
  }
  lVar9 = *plVar10;
LAB_00992448:
  (**(code **)(lVar9 + 8))(plVar10);
  return param_1;
}

