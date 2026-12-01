// rea decompile_all
// name: FUN_00c79334
// address: 0xc79334
// body: available
// range: 0xc79334-0xc79437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c79334(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [104];
  undefined1 auStack_88 [24];
  undefined8 local_70;
  int local_68;
  ulong local_40;
  undefined4 local_38;
  
  piVar2 = operator_new(0x28);
  uVar3 = *param_3;
  uVar4 = param_3[1];
  *piVar2 = 0;
  piVar2[8] = 0;
  *(undefined1 *)(piVar2 + 9) = 0;
  *(int **)(piVar2 + 6) = piVar2 + 9;
  *param_1 = piVar2;
  *(undefined8 *)(piVar2 + 2) = uVar3;
  *param_3 = 0;
  param_3[1] = 0;
  *(undefined8 *)(piVar2 + 4) = uVar4;
                    /* try { // try from 00c7938c to 00c7938f has its CatchHandler @ 00c79438 */
  iVar1 = FUN_009b5824();
  *piVar2 = iVar1;
  if (iVar1 == 0) {
    piVar2[4] = 0;
  }
  else {
    FUN_0108be20(auStack_f0);
    local_70 = *(undefined8 *)(piVar2 + 2);
    local_68 = piVar2[4];
    FUN_0108bf14(auStack_f0,&local_70);
    FUN_0108d0a8(auStack_88,auStack_f0);
                    /* try { // try from 00c793c8 to 00c793f7 has its CatchHandler @ 00c79440 */
    FUN_0070ea6c(&local_70,auStack_88,1);
    local_40 = (ulong)&local_70 | 4;
    local_38 = 0x10;
    FUN_0121c414(auStack_100,&local_40);
    FUN_0121cd54(piVar2 + 6,auStack_100,0,0x7fffffff);
    FUN_0121c4d4(auStack_100);
    FUN_0108be68(auStack_f0);
  }
  return;
}

