// rea decompile_all
// name: FUN_00e31ef8
// address: 0xe31ef8
// body: available
// range: 0xe31ef8-0xe32087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e31ef8(long param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long *local_40;
  long *local_38;
  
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
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "requestResponseError";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  FUN_00e278e0(&local_38,param_1,param_1 + 0x4e0,param_2);
  plVar4 = local_38;
  lVar9 = *local_38;
                    /* try { // try from 00e31fa8 to 00e31faf has its CatchHandler @ 00e320c0 */
  plVar5 = operator_new(0x58);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[8] = 0;
  *plVar5 = (long)&PTR_FUN_013e8600;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  *(undefined8 *)((long)plVar5 + 0x37) = 0;
  if ((long *)plVar4[0x14] != (long *)0x0) {
                    /* try { // try from 00e31ffc to 00e31fff has its CatchHandler @ 00e32088 */
    lVar6 = (**(code **)(*(long *)plVar4[0x14] + 8))();
    plVar5[8] = lVar6;
  }
  lVar6 = param_3[1];
  plVar5[9] = *param_3;
  plVar5[10] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
  }
  plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
  plVar5[2] = 0x15cb00000031;
  local_40 = plVar5;
                    /* try { // try from 00e32038 to 00e3203f has its CatchHandler @ 00e32098 */
  FUN_0109ecb0(lVar9 + 0x18,&local_40);
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  local_40 = (long *)0xffffffffffffffff;
  if (local_38 != (long *)0x0) {
    FUN_00e3989c(local_38);
    operator_delete(local_38);
  }
  return;
}

