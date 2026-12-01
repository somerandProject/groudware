// rea decompile_all
// name: FUN_010b99a8
// address: 0x10b99a8
// body: available
// range: 0x10b99a8-0x10b9b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b99a8(undefined8 *param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  plVar3 = operator_new(0x50);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar4 = *(long **)(param_2 + 0x28);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013e3f40;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 010b9a18 to 010b9a1b has its CatchHandler @ 010b9b74 */
    lVar5 = (**(code **)(*plVar4 + 8))();
    plVar3[8] = lVar5;
  }
  plVar4 = (long *)param_1[0xf];
  param_1[0xf] = plVar3;
  *(undefined4 *)(plVar3 + 9) = *(undefined4 *)(param_1 + 1);
  plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_net_connection2.cpp";
  plVar3[2] = 0x11f00000037;
  if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  iVar2 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 5));
  if ((iVar2 == 4) && (*(char *)(param_1 + 0x10) == '\0')) {
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013f36c8;
    local_38 = &local_60;
    local_50 = &LAB_010b9b88;
    uStack_48 = 0;
                    /* try { // try from 010b9aa8 to 010b9aaf has its CatchHandler @ 010b9b60 */
    local_58 = param_1;
    bVar1 = FUN_010ac7c0(*param_1,*(undefined4 *)(param_1 + 5),&local_60);
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 010b9ac4 to 010b9acb has its CatchHandler @ 010b9b5c */
      (*(code *)(*local_38)[3])(local_38,&local_60);
    }
    *(byte *)(param_1 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar6 = FUN_0107e9fc(3);
      local_70 = "/builds/master/acrobits/ali/src/ali_net_connection2.cpp";
      local_60 = (undefined **)0x274558;
      local_68 = 0x12b00000037;
      local_58 = (undefined8 *)CONCAT44(local_58._4_4_,0x18);
      FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 010b9b14 to 010b9b2b has its CatchHandler @ 010b9b48 */
      FUN_010b8fbc(param_1,3,uVar6,&local_70,auStack_80);
      FUN_0121c4d4(auStack_80);
    }
  }
  return;
}

