// rea decompile_all
// name: FUN_00e6fc78
// address: 0xe6fc78
// body: available
// range: 0xe6fc78-0xe6fe07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6fc78(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  long *local_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  void *local_8;
  
  local_88 = (long *)&local_b0;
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
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "writeClientRequest";
  local_8 = (void *)*param_3;
  local_30 = 0;
  uStack_2c = 0;
  *param_3 = 0;
  local_50 = &PTR_LAB_013e9268;
  local_28 = &local_50;
  local_60 = 0;
  uStack_5c = 0;
  local_80 = &PTR_LAB_013e92a8;
  local_58 = &local_80;
  uStack_8c = 0;
  uStack_90 = 0;
  local_a0 = param_9;
  uStack_98 = param_10;
  local_b0 = &PTR_LAB_013e9228;
                    /* try { // try from 00e6fd78 to 00e6fd8b has its CatchHandler @ 00e6fe14 */
  uStack_a8 = param_4;
  uStack_78 = param_4;
  local_70 = param_7;
  uStack_68 = param_8;
  uStack_48 = param_4;
  local_40 = param_5;
  uStack_38 = param_6;
  FUN_00e1bd58(param_1,param_2,&local_8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00e6fd9c to 00e6fda3 has its CatchHandler @ 00e6fe10 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e6fdb8 to 00e6fdbf has its CatchHandler @ 00e6fe0c */
    (*(code *)(*local_58)[3])(local_58,&local_80);
    local_58 = (undefined ***)0x0;
  }
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00e6fdd4 to 00e6fddb has its CatchHandler @ 00e6fe08 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
    local_28 = (undefined ***)0x0;
  }
  pvVar4 = local_8;
  if (local_8 != (void *)0x0) {
    FUN_0122c6f4(local_8);
    operator_delete(pvVar4);
  }
  return;
}

