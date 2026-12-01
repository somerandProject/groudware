// rea decompile_all
// name: FUN_00dddd1c
// address: 0xdddd1c
// body: available
// range: 0xdddd1c-0xddde97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dddd1c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined3 uStack_64;
  undefined ***local_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined3 uStack_34;
  undefined ***local_30;
  void *local_28;
  void *local_8;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  local_38 = 0;
  uStack_34 = 0;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "createDialog";
  local_8 = (void *)*param_2;
  *param_2 = 0;
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  local_28 = (void *)*param_3;
  *param_3 = 0;
  local_30 = &local_58;
  local_58 = &PTR_LAB_013e78d8;
  local_68 = 0;
  uStack_64 = 0;
  local_88 = &PTR_LAB_013e7818;
  local_60 = &local_88;
                    /* try { // try from 00ddde04 to 00ddde17 has its CatchHandler @ 00dddea0 */
  uStack_80 = param_4;
  local_78 = param_7;
  uStack_70 = param_8;
  uStack_50 = param_4;
  local_48 = param_5;
  uStack_40 = param_6;
  FUN_00e15218(param_1,&local_8,&local_28,&local_58,&local_88);
  if (local_60 != (undefined ***)0x0) {
                    /* try { // try from 00ddde28 to 00ddde2f has its CatchHandler @ 00ddde9c */
    (*(code *)(*local_60)[3])(local_60,&local_88);
    local_60 = (undefined ***)0x0;
  }
  if (local_30 != (undefined ***)0x0) {
                    /* try { // try from 00ddde44 to 00ddde4b has its CatchHandler @ 00ddde98 */
    (*(code *)(*local_30)[3])(local_30,&local_58);
    local_30 = (undefined ***)0x0;
  }
  pvVar4 = local_28;
  if (local_28 != (void *)0x0) {
    FUN_0122c6f4(local_28);
    operator_delete(pvVar4);
  }
  pvVar4 = local_8;
  local_28 = (void *)0xffffffffffffffff;
  if (local_8 != (void *)0x0) {
    FUN_0122c6f4(local_8);
    operator_delete(pvVar4);
  }
  return;
}

