// rea decompile_all
// name: FUN_00ce4f48
// address: 0xce4f48
// body: available
// range: 0xce4f48-0xce5073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce4f48(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined *local_40;
  undefined8 uStack_38;
  long local_18;
  
  local_40 = &DAT_0027201b;
  uStack_38 = CONCAT44(uStack_38._4_4_,4);
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00ce4f84 to 00ce4f8f has its CatchHandler @ 00ce50b8 */
  FUN_0122c578(&local_70,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar4 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  uStack_38 = param_2[1];
  local_40 = (undefined *)*param_2;
                    /* try { // try from 00ce4fc4 to 00ce4fcb has its CatchHandler @ 00ce50a8 */
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00ce4fd0 to 00ce4fdb has its CatchHandler @ 00ce5074 */
  FUN_00ce4e1c(&local_70,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar4 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  uVar8 = param_1[1];
  uVar5 = *param_1;
  uVar2 = param_1[2];
  param_1[1] = uStack_68;
  *param_1 = local_70;
  uVar6 = param_1[3];
  param_1[2] = local_60;
  param_1[3] = local_58;
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  param_1[4] = local_50;
  param_1[5] = local_48;
  local_70 = uVar5;
  uStack_68 = uVar8;
  local_60 = uVar2;
  local_58 = uVar6;
  local_50 = uVar3;
  local_48 = uVar7;
  FUN_0122c6f4(&local_70);
  return;
}

