// rea decompile_all
// name: FUN_007c1dac
// address: 0x7c1dac
// body: available
// range: 0x7c1dac-0x7c1e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c1dac(long *param_1,long param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auVar3 [16];
  long local_80;
  undefined8 *local_78;
  long alStack_68 [3];
  undefined8 *local_50;
  undefined8 auStack_40 [2];
  
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined2 *)((long)param_1 + 0x24) = 0;
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  param_1[5] = (long)param_1 + 0x34;
  param_1[6] = 0;
                    /* try { // try from 007c1df4 to 007c1dff has its CatchHandler @ 007c1ee4 */
  FUN_007c20dc(alStack_68 + 2,param_2 + 8);
  pcVar2 = *(char **)((long)auStack_40 + *(long *)(alStack_68[2] + -0x18));
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
                    /* try { // try from 007c1e1c to 007c1e23 has its CatchHandler @ 007c1ec0 */
    uVar1 = FUN_012d3430(alStack_68 + 2);
    *(undefined4 *)(param_1 + 2) = uVar1;
  }
                    /* try { // try from 007c1e2c to 007c1e37 has its CatchHandler @ 007c1ec4 */
  FUN_007c21b8(&local_80,param_2 + 0x18);
  pcVar2 = *(char **)((long)alStack_68 + *(long *)(local_80 + -0x18));
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
                    /* try { // try from 007c1e54 to 007c1e5b has its CatchHandler @ 007c1ea0 */
    auVar3 = FUN_012d37dc(&local_80);
    *(undefined1 (*) [16])((long)param_1 + 0x14) = auVar3;
  }
  local_78 = &DAT_013a97e0;
  FUN_0126cb58(alStack_68);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

