// rea decompile_all
// name: FUN_0099add4
// address: 0x99add4
// body: available
// range: 0x99add4-0x99b023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099add4(undefined8 *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  undefined *puVar6;
  long local_a0;
  undefined1 local_98;
  long local_90;
  char *local_88;
  undefined4 local_80;
  undefined *local_78;
  undefined1 local_70;
  undefined *local_68;
  char *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  
  *param_1 = &PTR_LAB_013d01c0;
  param_1[2] = 8;
  param_1[1] = "required";
  *(undefined1 *)(param_1 + 5) = 0;
  plVar4 = param_1 + 4;
  *plVar4 = (long)&DAT_003217e4;
  param_1[6] = &DAT_003217e4;
  local_60 = "allowWhitespace";
  local_58 = 0xf;
                    /* try { // try from 0099ae44 to 0099ae4b has its CatchHandler @ 0099b068 */
  lVar3 = FUN_008f6710(param_2 + 0x20,&local_60);
  if (*(int *)(*(char **)(lVar3 + 8) + -4) == 1) {
    bVar1 = **(char **)(lVar3 + 8) != '0';
  }
  else {
    bVar1 = true;
  }
  *(bool *)(param_1 + 3) = bVar1;
  local_88 = "message";
  local_80 = 7;
  local_50 = PTR_s_Value_is_required__0141b020;
  local_48 = DAT_0141b028;
                    /* try { // try from 0099aea0 to 0099aea7 has its CatchHandler @ 0099b064 */
  local_a0 = FUN_0121b4a8(&local_50);
  local_50 = (undefined *)0x0;
  local_98 = 1;
  local_48 = 0;
                    /* try { // try from 0099aec0 to 0099aec7 has its CatchHandler @ 0099b034 */
  local_90 = FUN_0121b4a8(&local_50);
                    /* try { // try from 0099aecc to 0099aedf has its CatchHandler @ 0099b024 */
  FUN_00c338fc(&local_78,param_2,&local_88,&local_a0);
  puVar6 = local_78;
  lVar3 = *plVar4;
  local_78 = &DAT_003217e4;
  *plVar4 = (long)puVar6;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar5 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  puVar6 = local_68;
  local_68 = &DAT_003217e4;
  lVar3 = param_1[6];
  *(undefined1 *)(param_1 + 5) = local_70;
  param_1[6] = puVar6;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar5 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  if (*(int *)(local_68 + -4) != 0) {
    puVar6 = local_68 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,puVar6);
    if (iVar2 == 1) {
      operator_delete__(puVar6);
    }
  }
  if (*(int *)(local_78 + -4) != 0) {
    puVar6 = local_78 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,puVar6);
    if (iVar2 == 1) {
      operator_delete__(puVar6);
    }
  }
  if (*(int *)(local_90 + -4) != 0) {
    pvVar5 = (void *)(local_90 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  if (*(int *)(local_a0 + -4) != 0) {
    pvVar5 = (void *)(local_a0 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}

