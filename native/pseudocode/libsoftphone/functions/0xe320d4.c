// rea decompile_all
// name: FUN_00e320d4
// address: 0xe320d4
// body: available
// range: 0xe320d4-0xe3226b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e320d4(long param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long *local_40;
  long *local_38;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "createDialogResponseError";
  *(uint *)(param_1 + 0x914) = uVar6 + 1;
  FUN_00e30d44(&local_38,param_1,param_1 + 0x4f0,param_2);
  plVar8 = local_38;
  if (*(int *)((long)local_38 + 100) == 0) {
    lVar9 = *local_38;
                    /* try { // try from 00e3218c to 00e32193 has its CatchHandler @ 00e322a4 */
    plVar4 = operator_new(0x58);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar4[8] = 0;
    *plVar4 = (long)&PTR_FUN_013e8600;
    plVar4[4] = 0;
    plVar4[3] = 0;
    plVar4[6] = 0;
    plVar4[5] = 0;
    *(undefined8 *)((long)plVar4 + 0x37) = 0;
    if ((long *)plVar8[0x24] != (long *)0x0) {
                    /* try { // try from 00e321e0 to 00e321e3 has its CatchHandler @ 00e3226c */
      lVar5 = (**(code **)(*(long *)plVar8[0x24] + 8))();
      plVar4[8] = lVar5;
    }
    lVar5 = param_3[1];
    plVar4[9] = *param_3;
    plVar4[10] = lVar5;
    if (lVar5 != 0) {
      FUN_013a0a00(1,lVar5 + 8);
    }
    plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar4[2] = 0x15df00000031;
    local_40 = plVar4;
                    /* try { // try from 00e3221c to 00e32223 has its CatchHandler @ 00e3227c */
    FUN_0109ecb0(lVar9 + 0x58,&local_40);
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
    local_40 = (long *)0xffffffffffffffff;
    plVar8 = local_38;
    if (local_38 == (long *)0x0) {
      return;
    }
  }
  FUN_00e37e44(plVar8);
  operator_delete(plVar8);
  return;
}

