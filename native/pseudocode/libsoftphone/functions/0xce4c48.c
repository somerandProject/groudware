// rea decompile_all
// name: FUN_00ce4c48
// address: 0xce4c48
// body: available
// range: 0xce4c48-0xce4d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce4c48(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_30 = "resource-lists";
  local_28 = 0xe;
  local_68 = FUN_0121b4a8(&local_30);
                    /* try { // try from 00ce4c7c to 00ce4c87 has its CatchHandler @ 00ce4d34 */
  FUN_0122c578(&local_60,&local_68);
  if (*(int *)(local_68 + -4) != 0) {
    pvVar4 = (void *)(local_68 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
                    /* try { // try from 00ce4cb4 to 00ce4cbb has its CatchHandler @ 00ce4d24 */
  FUN_00ce4a9c(&local_60);
  uVar8 = param_1[1];
  uVar5 = *param_1;
  uVar2 = param_1[2];
  param_1[1] = uStack_58;
  *param_1 = local_60;
  uVar6 = param_1[3];
  param_1[2] = local_50;
  param_1[3] = local_48;
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  param_1[4] = local_40;
  param_1[5] = local_38;
  local_60 = uVar5;
  uStack_58 = uVar8;
  local_50 = uVar2;
  local_48 = uVar6;
  local_40 = uVar3;
  local_38 = uVar7;
  FUN_0122c6f4(&local_60);
  return;
}

