// rea decompile_all
// name: FUN_0099e724
// address: 0x99e724
// body: available
// range: 0x99e724-0x99ea23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099e724(undefined8 *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  undefined *puVar9;
  undefined1 *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  long local_90;
  undefined1 local_88;
  long local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 *local_68;
  int local_60;
  undefined *local_58;
  undefined *local_50;
  undefined4 local_48;
  
  param_1[2] = 0xc;
  param_1[1] = "hostEndsWith";
  *param_1 = &PTR_LAB_013d0340;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  puVar6 = param_1 + 3;
  *puVar6 = (undefined1 *)((long)param_1 + 0x24);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  plVar7 = param_1 + 6;
  *plVar7 = (long)&DAT_003217e4;
  local_78 = "message";
  param_1[8] = &DAT_003217e4;
  *(undefined1 *)(param_1 + 7) = 0;
  local_70 = 7;
  local_50 = PTR_s_Wrong_ending_of_host__0141b090;
  local_48 = DAT_0141b098;
                    /* try { // try from 0099e7c0 to 0099e7c7 has its CatchHandler @ 0099ea74 */
  local_90 = FUN_0121b4a8(&local_50);
  local_50 = (undefined *)0x0;
  local_48 = 0;
  local_88 = 1;
                    /* try { // try from 0099e7dc to 0099e7e3 has its CatchHandler @ 0099ea40 */
  local_80 = FUN_0121b4a8(&local_50);
                    /* try { // try from 0099e7e8 to 0099e7fb has its CatchHandler @ 0099ea30 */
  FUN_00c338fc(&local_68,param_2,&local_78,&local_90);
  puVar5 = local_68;
  lVar4 = *plVar7;
  local_68 = (undefined4 *)&DAT_003217e4;
  *plVar7 = (long)puVar5;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar8 = (void *)(lVar4 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  puVar9 = local_58;
  local_58 = &DAT_003217e4;
  lVar4 = param_1[8];
  *(undefined1 *)(param_1 + 7) = (undefined1)local_60;
  param_1[8] = puVar9;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar8 = (void *)(lVar4 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  if (*(int *)(local_58 + -4) != 0) {
    puVar9 = local_58 + -8;
    iVar3 = FUN_013a0a00(0xffffffff,puVar9);
    if (iVar3 == 1) {
      operator_delete__(puVar9);
    }
  }
  if (local_68[-1] != 0) {
    puVar5 = local_68 + -2;
    iVar3 = FUN_013a0a00(0xffffffff,puVar5);
    if (iVar3 == 1) {
      operator_delete__(puVar5);
    }
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar8 = (void *)(local_80 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  if (*(int *)(local_90 + -4) != 0) {
    pvVar8 = (void *)(local_90 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_a0 = "allowEmpty";
  local_98 = 10;
                    /* try { // try from 0099e940 to 0099e94b has its CatchHandler @ 0099ea2c */
  lVar4 = FUN_008f6710(param_2 + 0x20,&local_a0);
  if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar4 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)(param_1 + 5) = bVar2;
  local_b0 = &DAT_002b0edb;
  local_a8 = 4;
                    /* try { // try from 0099e988 to 0099e993 has its CatchHandler @ 0099ea28 */
  lVar4 = FUN_008f6710(param_2 + 0x20,&local_b0);
  puVar5 = *(undefined4 **)(lVar4 + 8);
  lVar4 = 0;
  local_60 = puVar5[-1];
  local_68 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_68 = puVar5;
  }
  do {
    if ((long)local_60 + -1 + lVar4 == -1) goto LAB_0099e9f8;
    lVar1 = lVar4 + (long)local_60 + -1;
    lVar4 = lVar4 + -1;
  } while (*(char *)((long)local_68 + lVar1) != ':');
  if ((int)lVar4 == 0) {
LAB_0099e9f8:
    FUN_0121cc9c(puVar6,&local_68);
  }
  else {
    local_60 = local_60 + (int)lVar4;
                    /* try { // try from 0099e9e8 to 0099ea0b has its CatchHandler @ 0099ea24 */
    FUN_0121cc9c(puVar6,&local_68);
  }
  return;
}

