// rea decompile_all
// name: FUN_00dd5928
// address: 0xdd5928
// body: available
// range: 0xdd5928-0xdd5b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd5928(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long *local_80;
  long *local_78;
  undefined **local_70;
  long local_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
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
  *(char **)(param_1 + (long)iVar8 * 8 + 0x6c0) = "respStartRetransmission";
  local_48 = &local_70;
  *(uint *)(param_1 + 0x6bc) = uVar7 + 1;
  *(undefined4 *)(param_1 + 0x2f0) = 2000;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013e7798;
  local_60 = &LAB_00de230c;
  local_58 = 0;
  local_68 = param_1;
                    /* try { // try from 00dd59f4 to 00dd59fb has its CatchHandler @ 00dd5bbc */
  plVar5 = operator_new(0x48);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[8] = 0;
  *plVar5 = (long)&PTR_LAB_013ccaa8;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  *(undefined8 *)((long)plVar5 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00dd5a48 to 00dd5a4b has its CatchHandler @ 00dd5b50 */
    lVar6 = (*(code *)(*local_48)[2])();
    plVar5[8] = lVar6;
  }
  plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Call.cpp";
  plVar5[2] = 0xc380000002f;
                    /* try { // try from 00dd5a6c to 00dd5a77 has its CatchHandler @ 00dd5b90 */
  local_78 = plVar5;
  FUN_0109ed60(param_1 + 0x2d0,&local_78,32000);
  if (local_78 != (long *)0x0) {
    (**(code **)(*local_78 + 8))();
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_78 = (long *)0xffffffffffffffff;
  local_70 = &PTR_LAB_013e7798;
  local_48 = &local_70;
  local_60 = &LAB_00de2534;
  local_58 = 0;
  local_68 = param_1;
                    /* try { // try from 00dd5ab4 to 00dd5abb has its CatchHandler @ 00dd5b8c */
  plVar5 = operator_new(0x48);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  *plVar5 = (long)&PTR_LAB_013ccaa8;
  plVar5[8] = 0;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  *(undefined8 *)((long)plVar5 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00dd5af8 to 00dd5afb has its CatchHandler @ 00dd5b4c */
    lVar6 = (*(code *)(*local_48)[2])();
    plVar5[8] = lVar6;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x2f0);
  plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Call.cpp";
  plVar5[2] = 0xc3d0000002f;
  local_80 = plVar5;
                    /* try { // try from 00dd5b18 to 00dd5b1f has its CatchHandler @ 00dd5b60 */
  FUN_0109ed60(param_1 + 0x2e0,&local_80,uVar4);
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  return;
}

