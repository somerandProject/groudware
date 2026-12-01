// rea decompile_all
// name: FUN_0068f8f4
// address: 0x68f8f4
// body: available
// range: 0x68f8f4-0x68fa3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068f8f4(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [32];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined2 *)((long)param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
                    /* try { // try from 0068f948 to 0068f95b has its CatchHandler @ 0068fa70 */
  bVar1 = FUN_00677928(param_2 + 0x38);
  *(byte *)((long)param_1 + 0x24) = bVar1 & 1;
  bVar1 = FUN_00677928(param_2 + 0x48);
  *(byte *)((long)param_1 + 0x25) = bVar1 & 1;
                    /* try { // try from 0068f968 to 0068f96f has its CatchHandler @ 0068fa6c */
  FUN_00674d90(auStack_70,param_2 + 8);
  FUN_0121cd54(param_1,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 0068f990 to 0068f997 has its CatchHandler @ 0068fa68 */
  FUN_00674d90(auStack_70,param_2 + 0x18);
  FUN_0121cd54(param_1 + 2,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 0068f9b8 to 0068f9bf has its CatchHandler @ 0068fa64 */
  FUN_0068fa8c(auStack_70,param_2 + 0x58);
                    /* try { // try from 0068f9c0 to 0068f9cb has its CatchHandler @ 0068fa54 */
  uVar2 = FUN_0068f3f8(auStack_70);
  *(undefined4 *)(param_1 + 5) = uVar2;
  FUN_012c2f94(auStack_70,&PTR_PTR_013ae4a8);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
                    /* try { // try from 0068f9f8 to 0068f9ff has its CatchHandler @ 0068fa50 */
  FUN_0068fb68(auStack_70,param_2 + 0x28);
                    /* try { // try from 0068fa00 to 0068fa0b has its CatchHandler @ 0068fa40 */
  uVar2 = FUN_0068ecbc(auStack_70);
  *(undefined4 *)(param_1 + 4) = uVar2;
  FUN_012c2f94(auStack_70,&PTR_PTR_013ae428);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

