// rea decompile_all
// name: FUN_011725e0
// address: 0x11725e0
// body: available
// range: 0x11725e0-0x117276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_011725e0(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_40 = "pidf:basic";
  local_38 = 10;
  local_80 = (char *)FUN_0121b4a8(&local_40);
                    /* try { // try from 01172620 to 0117262b has its CatchHandler @ 01172794 */
  FUN_0122c578(&local_70,&local_80);
  if (*(int *)(local_80 + -4) != 0) {
    pcVar6 = local_80 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,pcVar6);
    if (iVar1 == 1) {
      operator_delete__(pcVar6);
    }
  }
  if (*param_3 == 0x1e) {
                    /* try { // try from 01172664 to 01172677 has its CatchHandler @ 01172774 */
    FUN_0121c350(&local_80,param_1,0,0x7fffffff);
  }
  else {
    local_38 = 6;
    local_40 = "closed";
                    /* try { // try from 01172690 to 0117269b has its CatchHandler @ 0117276c */
    FUN_0121c414(&local_80,&local_40);
  }
  local_40 = "";
  if (local_80 != (char *)0x0) {
    local_40 = local_80;
  }
  local_38 = local_78;
                    /* try { // try from 011726bc to 011726c3 has its CatchHandler @ 0117277c */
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
  FUN_0121c4d4(&local_80);
  uVar10 = param_2[1];
  uVar7 = *param_2;
  uVar3 = param_2[2];
  param_2[1] = lStack_68;
  *param_2 = local_70;
  uVar8 = param_2[3];
  param_2[2] = local_60;
  uVar4 = param_2[4];
  param_2[3] = local_58;
  uVar9 = param_2[5];
  param_2[4] = local_50;
  param_2[5] = local_48;
  local_70 = uVar7;
  lStack_68 = uVar10;
  local_60 = uVar3;
  local_58 = uVar8;
  local_50 = uVar4;
  local_48 = uVar9;
  FUN_0122c6f4(&local_70);
  return param_2;
}

