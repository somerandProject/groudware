// rea decompile_all
// name: FUN_006726bc
// address: 0x6726bc
// body: available
// range: 0x6726bc-0x6727bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006726bc(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined8 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [56];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  long *local_28;
  
  local_28 = (long *)*param_3;
  if (local_28 != (long *)0x0) {
    *(int *)((long)local_28 + 0xa4) = *(int *)((long)local_28 + 0xa4) + 1;
  }
                    /* try { // try from 00672700 to 0067270b has its CatchHandler @ 00672800 */
  FUN_006b6058(auStack_98,&local_28);
  uVar1 = *param_4;
                    /* try { // try from 00672710 to 0067271f has its CatchHandler @ 006727e0 */
  FUN_012d57ec(auStack_c0,param_5,param_6);
                    /* try { // try from 00672720 to 00672747 has its CatchHandler @ 006727c4 */
  FUN_00672814(param_1,&DAT_014254a8,param_2,auStack_98,uVar1,auStack_c0);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  plVar4 = local_28;
  if (local_28 != (long *)0x0) {
    if ((int)local_28[0x14] - 1U < 2) {
                    /* try { // try from 00672780 to 00672787 has its CatchHandler @ 006727c0 */
      FUN_0096ea60(local_28);
    }
    iVar2 = *(int *)((long)plVar4 + 0xa4);
    iVar3 = iVar2 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return;
}

