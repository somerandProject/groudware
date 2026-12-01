// rea decompile_all
// name: FUN_00e805d4
// address: 0xe805d4
// body: available
// range: 0xe805d4-0xe80747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e805d4(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  piVar3 = (int *)*param_2;
  *param_1 = piVar3;
  if (piVar3 != (int *)0x0) {
    *piVar3 = *piVar3 + 1;
  }
  lVar1 = *param_3;
  *param_3 = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  param_1[1] = lVar1;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined1 *)((long)param_1 + 0xbc) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x15] = 0xffffffffffffffff;
  param_1[0x16] = (undefined1 *)((long)param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0x18] = (long)param_1 + 0xcc;
  param_1[0x19] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x1a] = (long)param_1 + 0xdc;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x1e] = (long)param_1 + 0xfc;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0x7fffffffffffffff;
                    /* try { // try from 00e806d8 to 00e806df has its CatchHandler @ 00e80764 */
  FUN_00de4168(lVar1,param_1 + 2);
  lVar1 = param_1[1];
  if (*(int *)(lVar1 + 0x28) == 0) {
    lVar4 = *(long *)(lVar1 + 200);
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = lVar4 + 0x30;
    }
                    /* try { // try from 00e806fc to 00e80707 has its CatchHandler @ 00e80760 */
    uVar2 = FUN_00cbf66c(param_1 + 0x10,lVar1,0);
    if ((uVar2 & 1) == 0) {
                    /* try { // try from 00e8070c to 00e80717 has its CatchHandler @ 00e8075c */
      FUN_00e0eba0(auStack_58,0x133);
                    /* try { // try from 00e8071c to 00e80727 has its CatchHandler @ 00e80748 */
      FUN_00de4e88(param_1[1],auStack_58);
      FUN_0121c4d4(auStack_50);
    }
  }
  return;
}

