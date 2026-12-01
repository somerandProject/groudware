// rea decompile_all
// name: FUN_00df5050
// address: 0xdf5050
// body: available
// range: 0xdf5050-0xdf52d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df5050(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  long lVar4;
  undefined **ppuVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  plVar10 = *(long **)(*(long *)(param_1 + 0x200) + 8);
  if (plVar10 == (long *)0x0) {
    uStack_3c = 0;
    local_60 = &PTR_LAB_013e7cc0;
    local_38 = &local_60;
    uStack_40 = 0;
    local_50 = FUN_00df059c;
    uStack_48 = 0;
    lStack_58 = param_1;
                    /* try { // try from 00df5194 to 00df519b has its CatchHandler @ 00df52e4 */
    plVar10 = operator_new(0x48);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[8] = 0;
    *plVar10 = (long)&PTR_LAB_013ccaa8;
    plVar10[4] = 0;
    plVar10[3] = 0;
    plVar10[6] = 0;
    plVar10[5] = 0;
    *(undefined8 *)((long)plVar10 + 0x37) = 0;
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00df51e8 to 00df51eb has its CatchHandler @ 00df52d4 */
      lVar6 = (*(code *)(*local_38)[2])();
      plVar10[8] = lVar6;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    plVar10[1] = param_2;
    plVar10[2] = param_3;
    uVar8 = *(undefined8 *)(param_1 + 8);
    lVar9 = *(long *)(*(long *)(param_1 + 0x98) + (long)iVar1 * 8);
    local_68 = plVar10;
                    /* try { // try from 00df5208 to 00df52a3 has its CatchHandler @ 00df52f8 */
    lVar4 = FUN_01236a90();
    lVar6 = (lVar4 - DAT_0149a2c8) / 1000000000;
    lVar9 = *(long *)(lVar9 + 0x68);
    lVar6 = lVar6 * 1000 +
            (long)(((int)(lVar4 - DAT_0149a2c8) + (int)lVar6 * -1000000000) / 1000000);
    uVar7 = lVar9 - lVar6;
    if (0x7ffffffe < (long)uVar7) {
      uVar7 = 0x7fffffff;
    }
    uVar7 = uVar7 & 0xffffffff;
    if (lVar9 <= lVar6) {
      uVar7 = 0;
    }
    uVar3 = FUN_00e21188(uVar8,uVar7);
    FUN_0109ed60(param_1 + 0x40,&local_68,uVar3);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 8);
    lVar9 = *(long *)(*(long *)(param_1 + 0x98) + (long)*(int *)(param_1 + 0x28) * 8);
    lVar4 = FUN_01236a90();
    lVar6 = (lVar4 - DAT_0149a2c8) / 1000000000;
    lVar9 = *(long *)(lVar9 + 0x68);
    lVar6 = lVar6 * 1000 +
            (long)(((int)(lVar4 - DAT_0149a2c8) + (int)lVar6 * -1000000000) / 1000000);
    uVar7 = lVar9 - lVar6;
    if (0x7ffffffe < (long)uVar7) {
      uVar7 = 0x7fffffff;
    }
    uVar7 = uVar7 & 0xffffffff;
    if (lVar9 <= lVar6) {
      uVar7 = 0;
    }
    uVar3 = FUN_00e210c4(uVar8,uVar7);
    (**(code **)(*plVar10 + 0x10))(&local_60,plVar10,uVar3);
    ppuVar2 = local_60;
    local_60 = (undefined **)0x0;
    ppuVar5 = *(undefined ***)(param_1 + 0xb8);
    *(undefined ***)(param_1 + 0xb8) = ppuVar2;
    if (((ppuVar5 != ppuVar2) && (ppuVar5 != (undefined **)0x0)) &&
       ((**(code **)(*ppuVar5 + 8))(), local_60 != (undefined **)0x0)) {
      (**(code **)(*local_60 + 8))();
    }
  }
  return;
}

