// rea decompile_all
// name: FUN_00e9e3e8
// address: 0xe9e3e8
// body: available
// range: 0xe9e3e8-0xe9e583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9e3e8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int *piVar6;
  int *local_70;
  undefined1 auStack_68 [16];
  undefined8 *local_58;
  
  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  puVar3 = *(undefined8 **)(piVar2 + 2);
  param_1[2] = *puVar3;
  *(undefined4 *)(param_1 + 1) = 0;
  lVar4 = puVar3[1];
  param_1[3] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
                    /* try { // try from 00e9e464 to 00e9e477 has its CatchHandler @ 00e9e5e4 */
  FUN_0121c350(param_1 + 6,param_4,0,0x7fffffff);
                    /* try { // try from 00e9e480 to 00e9e48f has its CatchHandler @ 00e9e5d4 */
  FUN_0121c350(param_1 + 8,param_4 + 0x10,0,0x7fffffff);
                    /* try { // try from 00e9e498 to 00e9e4a3 has its CatchHandler @ 00e9e5c4 */
  FUN_0121c350(param_1 + 10,param_4 + 0x20,0,0x7fffffff);
  uVar5 = *param_5;
  *param_5 = 0;
  piVar2 = (int *)*param_1;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xc] = uVar5;
  param_1[0xd] = 0;
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  param_1[0xe] = (undefined1 *)((long)param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 2;
  }
  local_70 = piVar2;
                    /* try { // try from 00e9e4f0 to 00e9e503 has its CatchHandler @ 00e9e594 */
  FUN_0121c350(auStack_68,param_3,0,0x7fffffff);
                    /* try { // try from 00e9e510 to 00e9e51b has its CatchHandler @ 00e9e584 */
  local_58 = param_1;
  FUN_00ea0690(local_70 + 0x2d0,auStack_68,&local_58);
  piVar6 = (int *)param_1[0xd];
  param_1[0xd] = local_70;
  local_70 = piVar6;
  FUN_0121c688(auStack_68,param_1 + 0xe);
  FUN_00e9e600(&local_70);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_00e96874(piVar2);
      operator_delete(piVar2);
    }
  }
  return;
}

