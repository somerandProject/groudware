// rea decompile_all
// name: FUN_01193c44
// address: 0x1193c44
// body: available
// range: 0x1193c44-0x1193e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01193c44(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined **local_60;
  undefined1 auStack_58 [8];
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  local_38 = (long *)&local_60;
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013f5d50;
  local_50 = FUN_01193c44;
  uStack_48 = 0;
  auStack_58 = (undefined1  [8])param_1;
                    /* try { // try from 01193c84 to 01193c8b has its CatchHandler @ 01193ea0 */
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
  if (local_38 != (long *)0x0) {
                    /* try { // try from 01193cd8 to 01193cdb has its CatchHandler @ 01193e90 */
    lVar5 = (**(code **)(*local_38 + 0x10))();
    plVar4[8] = lVar5;
  }
  plVar6 = *(long **)(param_1 + 0x670);
  *(long **)(param_1 + 0x670) = plVar4;
  plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
  plVar4[2] = 0x2290000003c;
  if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 8))();
  }
  iVar1 = *(int *)(param_1 + 0x658);
  iVar2 = *(int *)(param_1 + 0x5b4);
  iVar3 = *(int *)(param_1 + 0x5b0);
  if (iVar1 == 2) {
    uVar7 = FUN_0107e9fc(3);
    local_60 = (undefined **)(auStack_58 + 4);
    auStack_58 = (undefined1  [8])0x0;
                    /* try { // try from 01193d88 to 01193da7 has its CatchHandler @ 01193e78 */
    FUN_011921cc(param_1,3,uVar7,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                 0x26d0000003c,&local_60);
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0xb4) == 2) {
      FUN_01194078(param_1);
      if (*(int *)(param_1 + 0x1d4) != *(int *)(param_1 + 0x1d0)) {
        (**(code **)**(undefined8 **)(param_1 + 0x200))();
      }
      if (*(int *)(param_1 + 0x5b4) != *(int *)(param_1 + 0x5b0)) {
        (**(code **)**(undefined8 **)(param_1 + 0x5e0))();
      }
      goto LAB_01193e38;
    }
    local_60 = (undefined **)(auStack_58 + 4);
    auStack_58 = (undefined1  [8])0x0;
                    /* try { // try from 01193e10 to 01193e2f has its CatchHandler @ 01193e74 */
    FUN_0119307c(param_1,0x5002,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                 0x25e0000003c,&local_60);
  }
  else {
    if (iVar1 != 0) goto LAB_01193e38;
    uVar7 = FUN_0107e9fc(3);
    local_60 = (undefined **)(auStack_58 + 4);
    auStack_58 = (undefined1  [8])0x0;
                    /* try { // try from 01193d4c to 01193d6b has its CatchHandler @ 01193e7c */
    FUN_011921cc(param_1,3,uVar7,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                 0x23d0000003c,&local_60);
  }
  FUN_0121c4d4(&local_60);
LAB_01193e38:
  if ((iVar2 == iVar3) && (*(int *)(param_1 + 0x5b4) != *(int *)(param_1 + 0x5b0))) {
    (**(code **)**(undefined8 **)(param_1 + 0x5e0))();
  }
  return;
}

