// rea decompile_all
// name: FUN_00e2cbb8
// address: 0xe2cbb8
// body: available
// range: 0xe2cbb8-0xe2ce47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2cbb8(long param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long *local_58;
  long *local_50;
  long *local_48;
  undefined *local_40;
  undefined4 local_38;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "requestResponseHandler";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  local_38 = 4;
  local_40 = &DAT_002984e6;
  lVar4 = FUN_008ad5b4(*param_3 + 0x20,&local_40);
  if (**(char **)(lVar4 + 8) == '1') {
    plVar10 = *(long **)(*(long *)(param_1 + 0x4e0) + (long)param_2 * 0x10 + 8);
    lVar4 = *plVar10;
    local_50 = (long *)0x0;
                    /* try { // try from 00e2cca0 to 00e2cca7 has its CatchHandler @ 00e2cecc */
    plVar5 = operator_new(0x58);
    *plVar5 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar5 + 1);
    plVar5[8] = 0;
    *plVar5 = (long)&PTR_LAB_013e8650;
    plVar5[4] = 0;
    plVar5[3] = 0;
    plVar5[6] = 0;
    plVar5[5] = 0;
    *(undefined8 *)((long)plVar5 + 0x37) = 0;
    plVar10 = (long *)plVar10[0xe];
    if (plVar10 != (long *)0x0) {
                    /* try { // try from 00e2ccf4 to 00e2ccf7 has its CatchHandler @ 00e2ce58 */
      lVar6 = (**(code **)(*plVar10 + 8))();
      plVar5[8] = lVar6;
    }
    lVar6 = *param_3;
    local_50 = (long *)0x0;
    *param_3 = 0;
    plVar5[9] = 0;
    plVar5[10] = lVar6;
    plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar5[2] = 0x11ca00000031;
                    /* try { // try from 00e2cd24 to 00e2cd2b has its CatchHandler @ 00e2cea4 */
    local_48 = plVar5;
    FUN_0109ecb0(lVar4 + 0x18,&local_48);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  else {
    FUN_00e278e0(&local_50,param_1,param_1 + 0x4e0,param_2);
    plVar5 = local_50;
    lVar4 = *local_50;
                    /* try { // try from 00e2cd68 to 00e2cd6f has its CatchHandler @ 00e2ce90 */
    plVar10 = operator_new(0x58);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[8] = 0;
    *plVar10 = (long)&PTR_FUN_013e8628;
    plVar10[4] = 0;
    plVar10[3] = 0;
    plVar10[6] = 0;
    plVar10[5] = 0;
    *(undefined8 *)((long)plVar10 + 0x37) = 0;
    if ((long *)plVar5[0xe] != (long *)0x0) {
                    /* try { // try from 00e2cdbc to 00e2cdbf has its CatchHandler @ 00e2ce48 */
      lVar6 = (**(code **)(*(long *)plVar5[0xe] + 0x10))();
      plVar10[8] = lVar6;
      plVar5[0xe] = 0;
    }
    lVar6 = plVar5[1];
    plVar5[1] = 0;
    lVar9 = *param_3;
    *param_3 = 0;
    plVar10[9] = lVar6;
    plVar10[10] = lVar9;
    plVar10[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar10[2] = 0x11d600000031;
                    /* try { // try from 00e2cdf8 to 00e2cdff has its CatchHandler @ 00e2ce68 */
    local_58 = plVar10;
    FUN_0109ecb0(lVar4 + 0x18,&local_58);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    local_58 = (long *)0xffffffffffffffff;
    if (local_50 != (long *)0x0) {
      FUN_00e3989c(local_50);
      operator_delete(local_50);
    }
  }
  return;
}

