// rea decompile_all
// name: FUN_0116f4e8
// address: 0x116f4e8
// body: available
// range: 0x116f4e8-0x116f713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0116f630) */
/* WARNING: Removing unreachable block (ram,0x0116f648) */

undefined8 * FUN_0116f4e8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  long local_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  int local_38;
  
  FUN_0121c350(auStack_88,param_3,0,0x7fffffff);
  local_90 = 4;
  local_98 = &DAT_002a6d39;
                    /* try { // try from 0116f52c to 0116f55f has its CatchHandler @ 0116f790 */
  puVar2 = (undefined8 *)FUN_0121d03c(auStack_88,&local_98);
  local_38 = *(int *)(puVar2 + 1);
  local_40 = "";
  if ((char *)*puVar2 != (char *)0x0) {
    local_40 = (char *)*puVar2;
  }
  local_78 = FUN_0121b4a8(&local_40);
                    /* try { // try from 0116f564 to 0116f56f has its CatchHandler @ 0116f75c */
  FUN_0122c578(&local_70,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar7 = (void *)(local_78 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(auStack_88);
  local_38 = *(int *)(param_1 + 1);
  if (local_38 != 0) {
    local_40 = "";
    if ((char *)*param_1 != (char *)0x0) {
      local_40 = (char *)*param_1;
    }
                    /* try { // try from 0116f5c0 to 0116f5c7 has its CatchHandler @ 0116f744 */
    uVar3 = FUN_0121b4a8(&local_40);
    local_40 = "xml:lang";
    local_38 = 8;
                    /* try { // try from 0116f5e8 to 0116f5ef has its CatchHandler @ 0116f714 */
    lVar4 = FUN_008ad5b4(&local_50,&local_40);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar3;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar7 = (void *)(lVar5 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar1 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  local_38 = *(int *)(param_1 + 3);
  local_40 = "";
  if ((char *)param_1[2] != (char *)0x0) {
    local_40 = (char *)param_1[2];
  }
                    /* try { // try from 0116f66c to 0116f673 has its CatchHandler @ 0116f748 */
  lVar4 = FUN_0121b4a8(&local_40);
  if (*(int *)(lStack_68 + -4) != 0) {
    pvVar7 = (void *)(lStack_68 + -8);
    lStack_68 = lVar4;
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    lVar4 = lStack_68;
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
      lVar4 = lStack_68;
    }
  }
  lStack_68 = lVar4;
  uVar11 = param_2[1];
  uVar8 = *param_2;
  uVar3 = param_2[2];
  param_2[1] = lStack_68;
  *param_2 = local_70;
  uVar9 = param_2[3];
  param_2[2] = local_60;
  uVar6 = param_2[4];
  param_2[3] = local_58;
  uVar10 = param_2[5];
  param_2[4] = local_50;
  param_2[5] = local_48;
  local_70 = uVar8;
  lStack_68 = uVar11;
  local_60 = uVar3;
  local_58 = uVar9;
  local_50 = uVar6;
  local_48 = uVar10;
  FUN_0122c6f4(&local_70);
  return param_2;
}

