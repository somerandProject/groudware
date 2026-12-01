// rea decompile_all
// name: FUN_0120b790
// address: 0x120b790
// body: available
// range: 0x120b790-0x120b8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120b790(long param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 local_60;
  undefined4 local_58;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 0120b7c8 to 0120b7cf has its CatchHandler @ 0120b908 */
  FUN_0120b954(param_1 + 0x10,param_2 + 0x10);
                    /* try { // try from 0120b7d8 to 0120b7e7 has its CatchHandler @ 0120b900 */
  FUN_0121c350(param_1 + 0x70,param_2 + 0x70,0,0x7fffffff);
  lVar2 = *(long *)(param_2 + 0x80);
  if (lVar2 == 0) {
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  else {
                    /* try { // try from 0120b7f4 to 0120b7fb has its CatchHandler @ 0120b8f0 */
    pvVar1 = operator_new(0x30);
                    /* try { // try from 0120b800 to 0120b80f has its CatchHandler @ 0120b8e0 */
    FUN_0121c350(pvVar1,lVar2,0,0x7fffffff);
                    /* try { // try from 0120b818 to 0120b827 has its CatchHandler @ 0120b8d0 */
    FUN_0121c350((long)pvVar1 + 0x10,lVar2 + 0x10,0,0x7fffffff);
                    /* try { // try from 0120b830 to 0120b83b has its CatchHandler @ 0120b8c0 */
    FUN_0121c350((long)pvVar1 + 0x20,lVar2 + 0x20,0,0x7fffffff);
    *(undefined8 *)(param_1 + 0x80) = pvVar1;
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 0120b85c to 0120b863 has its CatchHandler @ 0120b8f8 */
  FUN_0120ba58(param_1 + 0x98,param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  local_60 = *(undefined8 *)(param_2 + 0x88);
  local_58 = *(undefined4 *)(param_2 + 0x90);
                    /* try { // try from 0120b87c to 0120b8a3 has its CatchHandler @ 0120b910 */
  FUN_01218350((undefined8 *)(param_1 + 0x88),&local_60);
  local_60 = *(undefined8 *)(param_2 + 0x130);
  local_58 = *(undefined4 *)(param_2 + 0x138);
  FUN_012185b4(param_1 + 0x130,&local_60);
  return;
}

