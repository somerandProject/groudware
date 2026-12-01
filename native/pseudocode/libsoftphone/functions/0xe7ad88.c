// rea decompile_all
// name: FUN_00e7ad88
// address: 0xe7ad88
// body: available
// range: 0xe7ad88-0xe7aef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e7ad88(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  long *local_28;
  
  local_48 = (long *)&local_70;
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
  uStack_4c = 0;
  uStack_50 = 0;
  *(char **)(param_1 + (long)iVar8 * 8 + 0x6c0) = "makeOffer";
  *(uint *)(param_1 + 0x6bc) = uVar7 + 1;
  local_70 = &PTR_LAB_013e95c8;
  uStack_68 = param_5;
  local_60 = param_6;
  uStack_58 = param_7;
                    /* try { // try from 00e7ae50 to 00e7ae57 has its CatchHandler @ 00e7af34 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e7aea4 to 00e7aea7 has its CatchHandler @ 00e7aef8 */
    lVar5 = (**(code **)(*local_48 + 0x10))();
    plVar4[8] = lVar5;
  }
  plVar4[1] = param_3;
  plVar4[2] = param_4;
                    /* try { // try from 00e7aeb4 to 00e7aec3 has its CatchHandler @ 00e7af08 */
  local_28 = plVar4;
  uVar6 = FUN_00dd886c(param_1,param_2,&local_28);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  return uVar6;
}

