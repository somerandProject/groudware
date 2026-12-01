// rea decompile_all
// name: FUN_010aa404
// address: 0x10aa404
// body: available
// range: 0x10aa404-0x10aa59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010aa404(long param_1,long *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar8 = *(uint *)(param_1 + 400);
  plVar1 = (long *)(param_1 + 0x188);
  if ((int)uVar8 < 1) {
    uVar9 = 0;
LAB_010aa454:
    if ((uint)uVar9 == uVar8) goto LAB_010aa45c;
  }
  else {
    uVar9 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x188) + uVar9 * 8) == 0) goto LAB_010aa454;
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
LAB_010aa45c:
    if (uVar8 != *(uint *)(param_1 + 0x194)) {
      uVar9 = (ulong)uVar8;
      *(uint *)(param_1 + 400) = uVar8 + 1;
      *(undefined8 *)(*(long *)(param_1 + 0x188) + (long)(int)uVar8 * 8) = 0;
      goto joined_r0x010aa484;
    }
    FUN_010b1c34(plVar1,uVar8,0,0,1);
    uVar9 = (ulong)uVar8;
  }
  uVar8 = (uint)uVar9;
joined_r0x010aa484:
  if (-1 < (int)uVar8) {
    plVar4 = operator_new(0x158);
                    /* try { // try from 010aa4b4 to 010aa4bb has its CatchHandler @ 010aa5bc */
    FUN_010b109c(plVar4,param_1);
    plVar4[0x24] = *param_2;
    *plVar4 = (long)&PTR_LAB_013f30f0;
    uVar2 = *(undefined4 *)((long)param_2 + 0xc);
    *(int *)(plVar4 + 0x25) = (int)param_2[1];
    lVar6 = param_2[2];
    lVar7 = param_2[3];
    *(undefined4 *)((long)plVar4 + 300) = uVar2;
    plVar4[0x26] = lVar6;
    plVar4[0x27] = lVar7;
    if (lVar7 != 0) {
      FUN_013a0a00(1,lVar7 + 8);
    }
    lVar6 = param_2[5];
    plVar4[0x28] = param_2[4];
    plVar4[0x29] = lVar6;
    if (lVar6 != 0) {
      FUN_013a0a00(1,lVar6 + 8);
    }
    *(char *)(plVar4 + 0x2a) = (char)param_2[6];
                    /* try { // try from 010aa518 to 010aa527 has its CatchHandler @ 010aa5a0 */
    FUN_010aa5d0(param_1,plVar4,uVar9 & 0xffffffff);
    if (plVar4[0x16] != 0) {
      iVar3 = *(int *)(param_1 + 0x198);
      lVar6 = *(long *)(param_1 + 0x188);
      plVar5 = *(long **)(lVar6 + (uVar9 & 0xffffffff) * 8);
      *(int *)(plVar4 + 1) = iVar3;
      *(int *)(param_1 + 0x198) = iVar3 + 1;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
        lVar6 = *plVar1;
      }
      lVar7 = (uVar9 & 0xffffffff) * 8;
      *(long **)(lVar6 + lVar7) = plVar4;
      return *(undefined4 *)(*(long *)(*plVar1 + lVar7) + 8);
    }
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  return 0xffffffff;
}

