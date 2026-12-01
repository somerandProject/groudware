// rea decompile_all
// name: FUN_010aac14
// address: 0x10aac14
// body: available
// range: 0x10aac14-0x10aad6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010aac14(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar7 = *(uint *)(param_1 + 400);
  plVar1 = (long *)(param_1 + 0x188);
  if ((int)uVar7 < 1) {
    uVar8 = 0;
LAB_010aac64:
    if ((uint)uVar8 == uVar7) goto LAB_010aac6c;
  }
  else {
    uVar8 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x188) + uVar8 * 8) == 0) goto LAB_010aac64;
      uVar8 = uVar8 + 1;
    } while (uVar7 != uVar8);
LAB_010aac6c:
    if (uVar7 != *(uint *)(param_1 + 0x194)) {
      uVar8 = (ulong)uVar7;
      *(uint *)(param_1 + 400) = uVar7 + 1;
      *(undefined8 *)(*(long *)(param_1 + 0x188) + (long)(int)uVar7 * 8) = 0;
      goto joined_r0x010aac94;
    }
    FUN_010b1c34(plVar1,uVar7,0,0,1);
    uVar8 = (ulong)uVar7;
  }
  uVar7 = (uint)uVar8;
joined_r0x010aac94:
  if (-1 < (int)uVar7) {
    plVar3 = operator_new(0x138);
                    /* try { // try from 010aacc4 to 010aaccb has its CatchHandler @ 010aad8c */
    FUN_010b109c(plVar3,param_1);
    lVar6 = *param_2;
    lVar5 = param_2[2];
    plVar3[0x25] = param_2[1];
    plVar3[0x24] = lVar6;
    *plVar3 = (long)&PTR_FUN_013f3150;
    plVar3[0x26] = lVar5;
                    /* try { // try from 010aace8 to 010aacf7 has its CatchHandler @ 010aad70 */
    FUN_010aa5d0(param_1,plVar3,uVar8 & 0xffffffff);
    if (plVar3[0x16] != 0) {
      iVar2 = *(int *)(param_1 + 0x198);
      lVar5 = *(long *)(param_1 + 0x188);
      plVar4 = *(long **)(lVar5 + (uVar8 & 0xffffffff) * 8);
      *(int *)(plVar3 + 1) = iVar2;
      *(int *)(param_1 + 0x198) = iVar2 + 1;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
        lVar5 = *plVar1;
      }
      lVar6 = (uVar8 & 0xffffffff) * 8;
      *(long **)(lVar5 + lVar6) = plVar3;
      return *(undefined4 *)(*(long *)(*plVar1 + lVar6) + 8);
    }
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  return 0xffffffff;
}

