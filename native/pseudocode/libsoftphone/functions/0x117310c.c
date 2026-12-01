// rea decompile_all
// name: FUN_0117310c
// address: 0x117310c
// body: available
// range: 0x117310c-0x1173247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0117310c(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  long local_18;
  
  local_40 = "dm:deviceID";
  local_38 = 0xb;
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 01173148 to 01173153 has its CatchHandler @ 01173258 */
  FUN_0122c578(&local_70,&local_18);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar5 = (void *)(local_18 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_40 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_40 = (char *)*param_1;
  }
  local_38 = *(undefined4 *)(param_1 + 1);
                    /* try { // try from 011731a0 to 011731a7 has its CatchHandler @ 01173248 */
  lVar2 = FUN_0121b4a8(&local_40);
  if (*(int *)(lStack_68 + -4) != 0) {
    pvVar5 = (void *)(lStack_68 + -8);
    lStack_68 = lVar2;
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    lVar2 = lStack_68;
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
      lVar2 = lStack_68;
    }
  }
  lStack_68 = lVar2;
  uVar9 = param_2[1];
  uVar6 = *param_2;
  uVar3 = param_2[2];
  param_2[1] = lStack_68;
  *param_2 = local_70;
  uVar7 = param_2[3];
  param_2[2] = local_60;
  uVar4 = param_2[4];
  param_2[3] = local_58;
  uVar8 = param_2[5];
  param_2[4] = local_50;
  param_2[5] = local_48;
  local_70 = uVar6;
  lStack_68 = uVar9;
  local_60 = uVar3;
  local_58 = uVar7;
  local_50 = uVar4;
  local_48 = uVar8;
  FUN_0122c6f4(&local_70);
  return param_2;
}

