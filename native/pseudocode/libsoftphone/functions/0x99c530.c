// rea decompile_all
// name: FUN_0099c530
// address: 0x99c530
// body: available
// range: 0x99c530-0x99c737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099c530(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  undefined *puVar5;
  long local_90;
  undefined1 local_88;
  long local_80;
  char *local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined1 local_60;
  undefined *local_58;
  undefined *local_50;
  undefined4 local_48;
  
  *param_1 = &PTR_LAB_013d0250;
  param_1[2] = 5;
  param_1[1] = "email";
  *(undefined1 *)(param_1 + 4) = 0;
  plVar3 = param_1 + 3;
  *plVar3 = (long)&DAT_003217e4;
  param_1[5] = &DAT_003217e4;
  local_78 = "message";
  local_70 = 7;
  local_50 = PTR_s_Invalid_format_of_email__0141b040;
  local_48 = DAT_0141b048;
                    /* try { // try from 0099c5b4 to 0099c5bb has its CatchHandler @ 0099c778 */
  local_90 = FUN_0121b4a8(&local_50);
  local_50 = (undefined *)0x0;
  local_88 = 1;
  local_48 = 0;
                    /* try { // try from 0099c5d4 to 0099c5db has its CatchHandler @ 0099c748 */
  local_80 = FUN_0121b4a8(&local_50);
                    /* try { // try from 0099c5e0 to 0099c5f3 has its CatchHandler @ 0099c738 */
  FUN_00c338fc(&local_68,param_2,&local_78,&local_90);
  puVar5 = local_68;
  lVar2 = *plVar3;
  local_68 = &DAT_003217e4;
  *plVar3 = (long)puVar5;
  if (*(int *)(lVar2 + -4) != 0) {
    pvVar4 = (void *)(lVar2 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  puVar5 = local_58;
  local_58 = &DAT_003217e4;
  lVar2 = param_1[5];
  *(undefined1 *)(param_1 + 4) = local_60;
  param_1[5] = puVar5;
  if (*(int *)(lVar2 + -4) != 0) {
    pvVar4 = (void *)(lVar2 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  if (*(int *)(local_58 + -4) != 0) {
    puVar5 = local_58 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,puVar5);
    if (iVar1 == 1) {
      operator_delete__(puVar5);
    }
  }
  if (*(int *)(local_68 + -4) != 0) {
    puVar5 = local_68 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,puVar5);
    if (iVar1 == 1) {
      operator_delete__(puVar5);
    }
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar4 = (void *)(local_80 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  if (*(int *)(local_90 + -4) != 0) {
    pvVar4 = (void *)(local_90 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  return;
}

