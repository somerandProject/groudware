// rea decompile_all
// name: FUN_0116fe34
// address: 0x116fe34
// body: available
// range: 0x116fe34-0x117001f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0116ff3c) */
/* WARNING: Removing unreachable block (ram,0x0116ff54) */

undefined8 * FUN_0116fe34(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  int local_38;
  
  local_40 = "cipid:display-name";
  local_38 = 0x12;
  local_78 = FUN_0121b4a8(&local_40);
                    /* try { // try from 0116fe70 to 0116fe7b has its CatchHandler @ 01170068 */
  FUN_0122c578(&local_70,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar6 = (void *)(local_78 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_38 = *(int *)(param_1 + 1);
  if (local_38 != 0) {
    local_40 = "";
    if ((char *)*param_1 != (char *)0x0) {
      local_40 = (char *)*param_1;
    }
                    /* try { // try from 0116fecc to 0116fed3 has its CatchHandler @ 01170050 */
    uVar2 = FUN_0121b4a8(&local_40);
    local_40 = "xml:lang";
    local_38 = 8;
                    /* try { // try from 0116fef4 to 0116fefb has its CatchHandler @ 01170020 */
    lVar3 = FUN_008ad5b4(&local_50,&local_40);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar6 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
  local_38 = *(int *)(param_1 + 3);
  local_40 = "";
  if ((char *)param_1[2] != (char *)0x0) {
    local_40 = (char *)param_1[2];
  }
                    /* try { // try from 0116ff78 to 0116ff7f has its CatchHandler @ 01170054 */
  lVar3 = FUN_0121b4a8(&local_40);
  if (*(int *)(lStack_68 + -4) != 0) {
    pvVar6 = (void *)(lStack_68 + -8);
    lStack_68 = lVar3;
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    lVar3 = lStack_68;
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
      lVar3 = lStack_68;
    }
  }
  lStack_68 = lVar3;
  uVar10 = param_2[1];
  uVar7 = *param_2;
  uVar2 = param_2[2];
  param_2[1] = lStack_68;
  *param_2 = local_70;
  uVar8 = param_2[3];
  param_2[2] = local_60;
  uVar5 = param_2[4];
  param_2[3] = local_58;
  uVar9 = param_2[5];
  param_2[4] = local_50;
  param_2[5] = local_48;
  local_70 = uVar7;
  lStack_68 = uVar10;
  local_60 = uVar2;
  local_58 = uVar8;
  local_50 = uVar5;
  local_48 = uVar9;
  FUN_0122c6f4(&local_70);
  return param_2;
}

