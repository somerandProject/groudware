// rea decompile_all
// name: FUN_00b75788
// address: 0xb75788
// body: available
// range: 0xb75788-0xb7590b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b75788(int *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  *(undefined1 *)(param_1 + 5) = 0;
  piVar6 = param_1 + 2;
  *(int **)piVar6 = param_1 + 5;
  param_1[4] = 0;
                    /* try { // try from 00b757c0 to 00b757c7 has its CatchHandler @ 00b7590c */
  FUN_0122c3b8(param_1 + 6);
  local_70 = &DAT_002bf363;
  local_68 = 4;
                    /* try { // try from 00b757e0 to 00b75813 has its CatchHandler @ 00b7591c */
  lVar2 = FUN_008f6710(param_2 + 0x20,&local_70);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_60 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_60 = puVar3;
  }
  local_58 = puVar3[-1];
  iVar1 = FUN_00b75938(&local_60);
  *param_1 = iVar1;
  local_78 = 5;
  local_80 = "param";
                    /* try { // try from 00b7582c to 00b7585b has its CatchHandler @ 00b75918 */
  lVar2 = FUN_008f6710(param_2 + 0x20,&local_80);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_50 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_50 = puVar3;
  }
  local_48 = puVar3[-1];
  FUN_0121cc9c(piVar6,&local_50);
                    /* try { // try from 00b7585c to 00b758f3 has its CatchHandler @ 00b75914 */
  FUN_0122c3d4(&local_b0,param_2);
  uVar10 = *(undefined8 *)(param_1 + 8);
  uVar7 = *(undefined8 *)(param_1 + 6);
  uVar4 = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(param_1 + 8) = uStack_a8;
  *(undefined8 *)(param_1 + 6) = local_b0;
  uVar8 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 10) = local_a0;
  *(undefined8 *)(param_1 + 0xc) = local_98;
  uVar5 = *(undefined8 *)(param_1 + 0xe);
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0xe) = local_90;
  *(undefined8 *)(param_1 + 0x10) = local_88;
  local_b0 = uVar7;
  uStack_a8 = uVar10;
  local_a0 = uVar4;
  local_98 = uVar8;
  local_90 = uVar5;
  local_88 = uVar9;
  FUN_0122c6f4(&local_b0);
  if ((*param_1 == 6) && (param_1[4] == 0)) {
    local_48 = 1;
    local_50 = (undefined4 *)&DAT_002aa829;
    FUN_0121cc9c(piVar6,&local_50);
  }
  return;
}

