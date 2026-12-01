// rea decompile_all
// name: FUN_00e7846c
// address: 0xe7846c
// body: available
// range: 0xe7846c-0xe7863f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7846c(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  lVar6 = *(long *)(param_2 + 0x358);
  if (lVar6 != 0) {
    uVar3 = *(uint *)(lVar6 + 0x6bc);
    iVar1 = (*(int *)(lVar6 + 0x6b8) - uVar3) + 0x80;
    iVar8 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar8;
    if (iVar1 <= 0x80 - iVar8) {
      iVar2 = iVar1;
    }
    uVar7 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(lVar6 + 0x6b8) + 1, *(int *)(lVar6 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar7 = uVar3 - 0x80;
      *(undefined4 *)(lVar6 + 0x6b8) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar7) {
        uVar3 = uVar7;
      }
      iVar8 = uVar7 - (uVar3 & 0xffffff80);
    }
    *(char **)(lVar6 + (long)iVar8 * 8 + 0x6c0) = "state";
    *(uint *)(lVar6 + 0x6bc) = uVar7 + 1;
    if (*(int *)(lVar6 + 0x100) == 2) {
      uVar10 = *(undefined8 *)(param_1 + 0x358);
      plVar4 = *(long **)(param_3 + 0x28);
      uVar9 = *(undefined8 *)(param_2 + 0x358);
      local_38 = (long *)0x0;
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      local_41 = 0;
      uStack_40 = 0;
      if (plVar4 != (long *)0x0) {
        local_38 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_60);
      }
                    /* try { // try from 00e78554 to 00e78567 has its CatchHandler @ 00e78644 */
      FUN_00ddae64(uVar10,param_2 + 0x248,uVar9,&local_60);
      if (local_38 == (long *)0x0) {
        return param_1;
      }
                    /* try { // try from 00e78578 to 00e7857f has its CatchHandler @ 00e78640 */
      (**(code **)(*local_38 + 0x18))(local_38,&local_60);
      return param_1;
    }
  }
  plVar4 = operator_new(0x50);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar5 = *(long **)(param_3 + 0x28);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013e79c0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00e785dc to 00e785df has its CatchHandler @ 00e78658 */
    lVar6 = (**(code **)(*plVar5 + 8))();
    plVar4[8] = lVar6;
  }
  *(undefined1 *)(plVar4 + 9) = 0;
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar4[2] = 0x97c0000002e;
                    /* try { // try from 00e78604 to 00e7860b has its CatchHandler @ 00e7866c */
  local_68 = plVar4;
  FUN_0109ecb0(param_1 + 0x490,&local_68);
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  return param_1;
}

