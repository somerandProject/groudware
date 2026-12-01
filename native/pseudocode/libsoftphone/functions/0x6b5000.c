// rea decompile_all
// name: FUN_006b5000
// address: 0x6b5000
// body: available
// range: 0x6b5000-0x6b511f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b5000(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_88 [56];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  long *local_18;
  
  lVar4 = param_2[1];
  *param_1 = lVar4;
  *(long *)((long)param_1 + *(long *)(lVar4 + -0x18)) = param_2[2];
  lVar4 = *param_2;
  *param_1 = lVar4;
  *(long *)((long)param_1 + *(long *)(lVar4 + -0x18)) = param_2[3];
  lVar4 = *(long *)(*param_1 + -0x18);
  param_1[2] = (long)&DAT_01430668;
  param_1[1] = (long)param_1 + lVar4;
  param_1[3] = (long)param_1 + *(long *)(*param_1 + -0x18);
  param_1[4] = (long)&DAT_01430628;
  local_18 = (long *)*param_3;
  if (local_18 != (long *)0x0) {
    *(int *)((long)local_18 + 0xa4) = *(int *)((long)local_18 + 0xa4) + 1;
  }
                    /* try { // try from 006b5090 to 006b509b has its CatchHandler @ 006b5140 */
  FUN_006bacbc(auStack_88,&local_18);
                    /* try { // try from 006b509c to 006b50ab has its CatchHandler @ 006b5124 */
  FUN_0068d67c(param_1 + 1,auStack_88);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  plVar3 = local_18;
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 006b50d8 to 006b50df has its CatchHandler @ 006b5120 */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0068b624(param_1 + 3,param_3[1]);
  return;
}

