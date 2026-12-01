// rea decompile_all
// name: FUN_00d7b9f0
// address: 0xd7b9f0
// body: available
// range: 0xd7b9f0-0xd7baaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7b9f0(undefined8 *param_1,int param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auStack_50 [16];
  undefined1 auStack_28 [8];
  
  *param_1 = &PTR_FUN_013e6940;
  uVar2 = 0;
  if (param_3 != 0) {
    uVar2 = (uint)(param_2 * 1000) / param_3;
  }
  *(uint *)(param_1 + 1) = uVar2;
  FUN_0132b014((long)param_1 + 0xc);
                    /* try { // try from 00d7ba3c to 00d7ba43 has its CatchHandler @ 00d7bab4 */
  FUN_00a09f14(auStack_28);
                    /* try { // try from 00d7ba44 to 00d7ba63 has its CatchHandler @ 00d7bac0 */
  FUN_01202668(auStack_50,0);
  lVar4 = FUN_01181944(auStack_28,auStack_50);
  uVar3 = FUN_01202580(lVar4 + 4);
  FUN_00a0c3a4(auStack_28);
  *(undefined4 *)((long)param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 7) = 0;
  puVar1 = param_1 + 9;
  *(int *)((long)param_1 + 0x3c) = param_2;
  *(uint *)(param_1 + 8) = param_3;
                    /* try { // try from 00d7ba7c to 00d7ba8b has its CatchHandler @ 00d7bab8 */
  FUN_01236ac8(puVar1);
  FUN_01236ad0(puVar1);
                    /* try { // try from 00d7ba8c to 00d7ba93 has its CatchHandler @ 00d7bab0 */
  uVar3 = FUN_01236b20(puVar1);
  *(undefined4 *)(param_1 + 7) = uVar3;
  return;
}

