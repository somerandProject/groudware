// rea decompile_all
// name: FUN_008c6958
// address: 0x8c6958
// body: available
// range: 0x8c6958-0x8c6b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c6958(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  uVar9 = *(uint *)(param_1 + 1);
  if (uVar9 == param_2) {
    uVar10 = *param_4;
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_4 + 1);
    *puVar4 = uVar10;
    puVar4[5] = 0;
    puVar4[4] = 0;
    *(undefined8 *)((long)puVar4 + 0x2f) = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[7] = 0;
    if ((long *)param_4[7] != (long *)0x0) {
      uVar10 = (**(code **)(*(long *)param_4[7] + 0x10))();
      puVar4[7] = uVar10;
      param_4[7] = 0;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar10 = *param_4;
    uVar5 = *(undefined4 *)(param_4 + 1);
    local_38 = (long *)0x0;
    plVar6 = (long *)param_4[7];
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    if (plVar6 != (long *)0x0) {
      local_38 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,&local_60);
      param_4[7] = 0;
      uVar9 = *(uint *)(param_1 + 1);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)uVar9 * 0x40);
    puVar4[5] = 0;
    puVar4[4] = 0;
    *(undefined8 *)((long)puVar4 + 0x2f) = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4[-8];
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar4 + -7);
    plVar6 = (long *)puVar4[-1];
    puVar4[7] = 0;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 008c6a74 to 008c6a77 has its CatchHandler @ 008c6b70 */
      uVar7 = (**(code **)(*plVar6 + 0x10))();
      puVar4[7] = uVar7;
      puVar4[-1] = 0;
    }
    lVar8 = param_1[1];
    iVar1 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar8 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
                    /* try { // try from 008c6ac4 to 008c6ac7 has its CatchHandler @ 008c6b6c */
      ali::hidden::
      move_if_noexcept<ali::pair<ali::version_range,ali::callback<ali::auto_ptr<Softphone::IPC::MessageBuilderBase>(ali::version_const&)>>>
                (*param_1 + lVar2 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar3);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *(undefined4 *)(puVar4 + 1) = uVar5;
    *puVar4 = uVar10;
    plVar11 = puVar4 + 7;
    plVar6 = (long *)*plVar11;
    if (plVar6 == local_38) {
      if (plVar6 != (long *)0x0) {
                    /* try { // try from 008c6b50 to 008c6b53 has its CatchHandler @ 008c6b68 */
        (**(code **)(*plVar6 + 0x18))(plVar6,&local_60);
      }
    }
    else {
      if (plVar6 != (long *)0x0) {
                    /* try { // try from 008c6b0c to 008c6b33 has its CatchHandler @ 008c6b70 */
        (**(code **)(*plVar6 + 0x18))(plVar6,puVar4 + 2);
        *plVar11 = 0;
      }
      if (local_38 != (long *)0x0) {
        lVar8 = (**(code **)(*local_38 + 0x10))(local_38,puVar4 + 2);
        *plVar11 = lVar8;
      }
    }
  }
  return;
}

