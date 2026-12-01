// rea decompile_all
// name: FUN_00acafe8
// address: 0xacafe8
// body: available
// range: 0xacafe8-0xacb1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acafe8(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined *local_70;
  undefined *puStack_68;
  undefined **local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long *local_18;
  
  local_18 = (long *)*param_2;
  if (local_18 != (long *)0x0) {
    *(int *)((long)local_18 + 0xa4) = *(int *)((long)local_18 + 0xa4) + 1;
  }
                    /* try { // try from 00acb024 to 00acb033 has its CatchHandler @ 00acb230 */
  FUN_00a2c490(param_1,&local_18,param_3,param_4,1,param_5,param_6);
  plVar3 = local_18;
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 00acb04c to 00acb053 has its CatchHandler @ 00acb1b4 */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  *(undefined2 *)((long)param_1 + 0x64c) = 0;
  *param_1 = &PTR_LAB_013d6e60;
  param_1[0x4f] = &PTR_LAB_013d7138;
  param_1[0x78] = &PTR_LAB_013d7198;
  param_1[0x98] = &PTR_LAB_013d71c0;
  param_1[0xa1] = &PTR_LAB_013d71e0;
                    /* try { // try from 00acb0a8 to 00acb0bb has its CatchHandler @ 00acb21c */
  FUN_0121c350(param_1 + 0xca,param_7,0,0x7fffffff);
  FUN_0109b820(&local_70);
  uStack_3c = 0;
  local_38 = &local_60;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d7208;
  uStack_48 = 1;
  local_50 = 0x270;
  puStack_58 = param_1;
                    /* try { // try from 00acb0f4 to 00acb0fb has its CatchHandler @ 00acb1f4 */
  ppuVar4 = operator_new(0x58);
  *ppuVar4 = (undefined *)&PTR_LAB_013b4b08;
  FUN_0109b820(ppuVar4 + 1);
  ppuVar4[8] = (undefined *)0x0;
  *ppuVar4 = (undefined *)&PTR_LAB_013cde40;
  ppuVar4[4] = (undefined *)0x0;
  ppuVar4[3] = (undefined *)0x0;
  ppuVar4[6] = (undefined *)0x0;
  ppuVar4[5] = (undefined *)0x0;
  *(undefined8 *)((long)ppuVar4 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00acb148 to 00acb14b has its CatchHandler @ 00acb1b8 */
    puVar5 = (undefined *)(*(code *)(*local_38)[2])();
    ppuVar4[8] = puVar5;
  }
  ppuVar4[9] = "/builds/master/acrobits/libsoftphone/shared/Call/SipPushedCall.cpp";
  ppuVar4[2] = puStack_68;
  ppuVar4[1] = local_70;
  ppuVar4[10] = (undefined *)0x1900000042;
                    /* try { // try from 00acb174 to 00acb18b has its CatchHandler @ 00acb1d4 */
  local_60 = ppuVar4;
  FUN_0130ac14(&local_60,0,0,param_1,0);
  if (local_60 != (undefined **)0x0) {
    (**(code **)(*local_60 + 8))();
  }
  return;
}

