// rea decompile_all
// name: FUN_00de044c
// address: 0xde044c
// body: available
// range: 0xde044c-0xde0623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de044c(long param_1,undefined8 param_2,long *param_3)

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
  long *local_60;
  undefined *local_58;
  undefined4 local_50;
  undefined *local_48;
  undefined4 local_40;
  void *local_38;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(uint *)(param_1 + 0x6bc) = uVar7 + 1;
  *(char **)(param_1 + (long)iVar8 * 8 + 0x6c0) = "serverRequestINFO";
  local_58 = &DAT_002a28a6;
  uVar9 = *(undefined8 *)(param_1 + 0x5c8);
  local_48 = &DAT_002b22c9;
  local_40 = 3;
  local_50 = 2;
  FUN_00dd734c(&local_38,param_1,&local_48,&local_58,*param_3);
                    /* try { // try from 00de0530 to 00de053f has its CatchHandler @ 00de0664 */
  FUN_00e34b38(uVar9,param_2,&local_38);
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(local_38);
  }
  local_38 = (void *)0xffffffffffffffff;
  if (*(long *)(param_1 + 0x538) != 0) {
    plVar4 = operator_new(0x50);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar5 = *(long **)(param_1 + 0x538);
    plVar4[8] = 0;
    *plVar4 = (long)&PTR_FUN_013e7770;
    plVar4[4] = 0;
    plVar4[3] = 0;
    plVar4[6] = 0;
    plVar4[5] = 0;
    *(undefined8 *)((long)plVar4 + 0x37) = 0;
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00de05bc to 00de05bf has its CatchHandler @ 00de0624 */
      lVar6 = (**(code **)(*plVar5 + 8))();
      plVar4[8] = lVar6;
    }
    lVar6 = *param_3;
    *param_3 = 0;
    plVar4[9] = lVar6;
    plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Call.cpp";
    plVar4[2] = 0xaf80000002f;
    local_60 = plVar4;
                    /* try { // try from 00de05ec to 00de05f3 has its CatchHandler @ 00de0638 */
    FUN_0109ecb0(param_1 + 0x550,&local_60);
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
  }
  return;
}

