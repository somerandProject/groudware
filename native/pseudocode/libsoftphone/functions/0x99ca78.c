// rea decompile_all
// name: FUN_0099ca78
// address: 0x99ca78
// body: available
// range: 0x99ca78-0x99cdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099ca78(undefined8 *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  long *plVar5;
  void *pvVar6;
  undefined *puVar7;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  long local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined *local_58;
  undefined *local_50;
  undefined8 local_48;
  
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[2] = 5;
  param_1[1] = "oneOf";
  *param_1 = &PTR_LAB_013d0280;
  param_1[8] = &DAT_003217e4;
  plVar5 = param_1 + 6;
  *plVar5 = (long)&DAT_003217e4;
  *(undefined1 *)(param_1 + 7) = 0;
  local_78 = "message";
  local_70 = 7;
  param_1[3] = 0;
  local_50 = PTR_s_Should_be_one_of_the_listed_valu_0141b050;
  local_48._0_4_ = DAT_0141b058;
                    /* try { // try from 0099cb0c to 0099cb13 has its CatchHandler @ 0099ce60 */
  local_90 = (undefined *)FUN_0121b4a8(&local_50);
  local_50 = (undefined *)0x0;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  local_88 = CONCAT31(local_88._1_3_,1);
                    /* try { // try from 0099cb28 to 0099cb2f has its CatchHandler @ 0099ce2c */
  local_80 = FUN_0121b4a8(&local_50);
                    /* try { // try from 0099cb34 to 0099cb47 has its CatchHandler @ 0099ce1c */
  FUN_00c338fc(&local_68,param_2,&local_78,&local_90);
  puVar4 = local_68;
  lVar3 = *plVar5;
  local_68 = (undefined4 *)&DAT_003217e4;
  *plVar5 = (long)puVar4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  puVar7 = local_58;
  local_58 = &DAT_003217e4;
  lVar3 = param_1[8];
  *(undefined1 *)(param_1 + 7) = (undefined1)local_60;
  param_1[8] = puVar7;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_58 + -4) != 0) {
    puVar7 = local_58 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,puVar7);
    if (iVar2 == 1) {
      operator_delete__(puVar7);
    }
  }
  if (local_68[-1] != 0) {
    puVar4 = local_68 + -2;
    iVar2 = FUN_013a0a00(0xffffffff,puVar4);
    if (iVar2 == 1) {
      operator_delete__(puVar4);
    }
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar6 = (void *)(local_80 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_90 + -4) != 0) {
    puVar7 = local_90 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,puVar7);
    if (iVar2 == 1) {
      operator_delete__(puVar7);
    }
  }
  param_2 = param_2 + 0x20;
  local_a0 = "allowEmpty";
  local_98 = 10;
                    /* try { // try from 0099cc8c to 0099cc97 has its CatchHandler @ 0099ce18 */
  lVar3 = FUN_008f6710(param_2,&local_a0);
  if (*(int *)(*(char **)(lVar3 + 8) + -4) == 1) {
    bVar1 = **(char **)(lVar3 + 8) == '1';
  }
  else {
    bVar1 = false;
  }
  *(bool *)((long)param_1 + 0x29) = bVar1;
  local_b0 = "ignoreCase";
  local_a8 = 10;
                    /* try { // try from 0099ccd4 to 0099ccdf has its CatchHandler @ 0099ce14 */
  lVar3 = FUN_008f6710(param_2,&local_b0);
  if (*(int *)(*(char **)(lVar3 + 8) + -4) == 1) {
    bVar1 = **(char **)(lVar3 + 8) == '1';
  }
  else {
    bVar1 = false;
  }
  *(bool *)(param_1 + 5) = bVar1;
  local_c0 = &DAT_0027201b;
  local_b8 = 4;
                    /* try { // try from 0099cd1c to 0099cd27 has its CatchHandler @ 0099ce10 */
  lVar3 = FUN_008f6710(param_2,&local_c0);
  puVar4 = *(undefined4 **)(lVar3 + 8);
  local_60 = puVar4[-1];
  local_68 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_68 = puVar4;
  }
  local_50 = (undefined *)0x0;
  local_48 = 0;
  local_90 = &DAT_0028a274;
  local_88 = 1;
                    /* try { // try from 0099cd60 to 0099cd77 has its CatchHandler @ 0099ce00 */
  FUN_0121bea4(&local_50,&local_68,&local_90,0x7fffffff,1);
  FUN_006ab910(param_1 + 3,&local_50);
  if ((int)local_48 != 0) {
    iVar2 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar2);
    FUN_0121c4d4(local_50 + (long)iVar2 * 0x10);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)(int)local_48;
      local_48._4_4_ = (uint)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4(local_50 + (lVar3 + -1) * 0x10);
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)(int)local_48._4_4_ << 4);
  }
  if (local_50 != (undefined *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

