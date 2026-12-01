// rea decompile_all
// name: FUN_00922260
// address: 0x922260
// body: available
// range: 0x922260-0x922447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00922260(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (uVar7 == param_2) {
    puVar8 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x38);
    *puVar8 = *param_4;
    puVar8[4] = 0;
    puVar8[3] = 0;
    *(undefined8 *)((long)puVar8 + 0x27) = 0;
    puVar8[2] = 0;
    puVar8[1] = 0;
    puVar8[6] = 0;
    if ((long *)param_4[6] != (long *)0x0) {
      uVar3 = (**(code **)(*(long *)param_4[6] + 0x10))();
      puVar8[6] = uVar3;
      param_4[6] = 0;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar3 = *param_4;
    plVar4 = (long *)param_4[6];
    local_38 = (long *)0x0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    if (plVar4 != (long *)0x0) {
      local_38 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4,&local_60);
      param_4[6] = 0;
      uVar7 = *(uint *)(param_1 + 1);
    }
    puVar8 = (undefined8 *)(*param_1 + (long)(int)uVar7 * 0x38);
    puVar8[4] = 0;
    puVar8[3] = 0;
    *(undefined8 *)((long)puVar8 + 0x27) = 0;
    puVar8[2] = 0;
    puVar8[1] = 0;
    *puVar8 = puVar8[-7];
    plVar4 = (long *)puVar8[-1];
    puVar8[6] = 0;
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 00922368 to 0092236b has its CatchHandler @ 00922450 */
      uVar5 = (**(code **)(*plVar4 + 0x10))();
      puVar8[6] = uVar5;
      puVar8[-1] = 0;
    }
    lVar6 = param_1[1];
    iVar1 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar6 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar6 = *param_1 + (long)(int)param_2 * 0x38;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 009223b0 to 009223b3 has its CatchHandler @ 0092244c */
      FUN_00922464(lVar6 + 0x38,lVar6,iVar2);
    }
    puVar8 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x38);
    plVar9 = puVar8 + 6;
    plVar4 = (long *)*plVar9;
    *puVar8 = uVar3;
    if (plVar4 == local_38) {
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 00922430 to 00922433 has its CatchHandler @ 00922448 */
        (**(code **)(*plVar4 + 0x18))(plVar4,&local_60);
      }
    }
    else {
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 009223ec to 00922413 has its CatchHandler @ 00922450 */
        (**(code **)(*plVar4 + 0x18))(plVar4,puVar8 + 1);
        *plVar9 = 0;
      }
      if (local_38 != (long *)0x0) {
        lVar6 = (**(code **)(*local_38 + 0x10))(local_38,puVar8 + 1);
        *plVar9 = lVar6;
      }
    }
  }
  return;
}

