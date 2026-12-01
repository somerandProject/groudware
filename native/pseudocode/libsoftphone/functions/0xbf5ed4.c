// rea decompile_all
// name: FUN_00bf5ed4
// address: 0xbf5ed4
// body: available
// range: 0xbf5ed4-0xbf6117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf5ed4(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  long *local_60;
  undefined4 local_58;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (uVar6 == param_2) {
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *puVar3 = *param_4;
    puVar3[4] = 0;
    puVar3[3] = 0;
    *(undefined8 *)((long)puVar3 + 0x27) = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[6] = 0;
    if ((long *)param_4[6] != (long *)0x0) {
      uVar4 = (**(code **)(*(long *)param_4[6] + 0x10))();
      puVar3[6] = uVar4;
      param_4[6] = 0;
    }
    *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(param_4 + 7);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar4 = *param_4;
    plVar5 = (long *)param_4[6];
    local_60 = (long *)0x0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_69 = 0;
    uStack_68 = 0;
    if (plVar5 != (long *)0x0) {
      local_60 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,&local_88);
      param_4[6] = 0;
      uVar6 = *(uint *)(param_1 + 1);
    }
    lVar10 = *param_1;
    local_58 = *(undefined4 *)(param_4 + 7);
    lVar9 = (long)(int)uVar6 + -1;
    lVar8 = lVar9 * 0x40;
    puVar3 = (undefined8 *)(lVar10 + (long)(int)uVar6 * 0x40);
    uVar7 = *(undefined8 *)(lVar10 + lVar8);
    plVar11 = (long *)(lVar10 + lVar8 + 0x30);
    plVar5 = (long *)*plVar11;
    puVar3[4] = 0;
    puVar3[3] = 0;
    *(undefined8 *)((long)puVar3 + 0x27) = 0;
    *puVar3 = uVar7;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[6] = 0;
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bf6004 to 00bf6007 has its CatchHandler @ 00bf6120 */
      uVar7 = (**(code **)(*plVar5 + 0x10))();
      puVar3[6] = uVar7;
      *plVar11 = 0;
    }
    *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(lVar10 + lVar9 * 0x40 + 0x38);
    lVar8 = param_1[1];
    iVar1 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar9 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar8 + ~param_2;
      iVar1 = iVar1 - (int)lVar9;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00bf6060 to 00bf6063 has its CatchHandler @ 00bf611c */
      FUN_00bf6134(*param_1 + lVar9 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar2);
    }
    lVar8 = *param_1;
    puVar3 = (undefined8 *)(lVar8 + (long)(int)param_2 * 0x40);
    *puVar3 = uVar4;
    plVar11 = puVar3 + 6;
    plVar5 = (long *)*plVar11;
    if (plVar5 == local_60) {
      *(undefined4 *)(puVar3 + 7) = local_58;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bf60f8 to 00bf60fb has its CatchHandler @ 00bf6118 */
        (**(code **)(*plVar5 + 0x18))(plVar5,&local_88);
      }
    }
    else {
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bf60a0 to 00bf60c7 has its CatchHandler @ 00bf6120 */
        (**(code **)(*plVar5 + 0x18))(plVar5,puVar3 + 1);
        *plVar11 = 0;
      }
      if (local_60 != (long *)0x0) {
        lVar9 = (**(code **)(*local_60 + 0x10))(local_60,puVar3 + 1);
        *plVar11 = lVar9;
      }
      *(undefined4 *)(lVar8 + (long)(int)param_2 * 0x40 + 0x38) = local_58;
    }
  }
  return;
}

