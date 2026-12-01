// rea decompile_all
// name: FUN_0099d160
// address: 0x99d160
// body: available
// range: 0x99d160-0x99d3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099d160(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined *puVar5;
  void *pvVar6;
  undefined *local_a0;
  undefined4 local_98;
  long local_90;
  undefined1 local_88;
  long local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined *local_58;
  undefined *local_50;
  undefined4 local_48;
  
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[3] = (undefined1 *)((long)param_1 + 0x24);
  *param_1 = &PTR_LAB_013d02b0;
  param_1[2] = 6;
  param_1[1] = "sameAs";
  *(undefined4 *)(param_1 + 4) = 0;
  local_78 = "message";
  plVar4 = param_1 + 5;
  *plVar4 = (long)&DAT_003217e4;
  param_1[7] = &DAT_003217e4;
  *(undefined1 *)(param_1 + 6) = 0;
  local_70 = 7;
  local_50 = PTR_s_Should_be_same_as_other__0141b060;
  local_48 = DAT_0141b068;
                    /* try { // try from 0099d1f8 to 0099d1ff has its CatchHandler @ 0099d408 */
  local_90 = FUN_0121b4a8(&local_50);
  local_50 = (undefined *)0x0;
  local_88 = 1;
  local_48 = 0;
                    /* try { // try from 0099d218 to 0099d21f has its CatchHandler @ 0099d3d8 */
  local_80 = FUN_0121b4a8(&local_50);
                    /* try { // try from 0099d224 to 0099d237 has its CatchHandler @ 0099d3c8 */
  FUN_00c338fc(&local_68,param_2,&local_78,&local_90);
  puVar3 = local_68;
  lVar2 = *plVar4;
  local_68 = (undefined4 *)&DAT_003217e4;
  *plVar4 = (long)puVar3;
  if (*(int *)(lVar2 + -4) != 0) {
    pvVar6 = (void *)(lVar2 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  puVar5 = local_58;
  local_58 = &DAT_003217e4;
  lVar2 = param_1[7];
  *(undefined1 *)(param_1 + 6) = (undefined1)local_60;
  param_1[7] = puVar5;
  if (*(int *)(lVar2 + -4) != 0) {
    pvVar6 = (void *)(lVar2 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_58 + -4) != 0) {
    puVar5 = local_58 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,puVar5);
    if (iVar1 == 1) {
      operator_delete__(puVar5);
    }
  }
  if (local_68[-1] != 0) {
    puVar3 = local_68 + -2;
    iVar1 = FUN_013a0a00(0xffffffff,puVar3);
    if (iVar1 == 1) {
      operator_delete__(puVar3);
    }
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar6 = (void *)(local_80 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_90 + -4) != 0) {
    pvVar6 = (void *)(local_90 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_a0 = &DAT_002bd31d;
  local_98 = 4;
                    /* try { // try from 0099d37c to 0099d3af has its CatchHandler @ 0099d40c */
  lVar2 = FUN_008f6710(param_2 + 0x20,&local_a0);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_68 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_68 = puVar3;
  }
  local_60 = puVar3[-1];
  FUN_0121cc9c(param_1 + 3,&local_68);
  return;
}

