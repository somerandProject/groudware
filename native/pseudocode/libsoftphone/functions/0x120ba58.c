// rea decompile_all
// name: FUN_0120ba58
// address: 0x120ba58
// body: available
// range: 0x120ba58-0x120bb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120ba58(long param_1,long param_2)

{
  undefined8 local_60;
  undefined4 local_58;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 0120ba90 to 0120ba9f has its CatchHandler @ 0120bc4c */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  local_60 = *(undefined8 *)(param_2 + 0x20);
  local_58 = *(undefined4 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 0120bab8 to 0120bac3 has its CatchHandler @ 0120bc08 */
  FUN_01217898((undefined8 *)(param_1 + 0x20),&local_60);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
                    /* try { // try from 0120bad8 to 0120bae7 has its CatchHandler @ 0120bbe4 */
  FUN_0121c350(param_1 + 0x38,param_2 + 0x38,0,0x7fffffff);
                    /* try { // try from 0120baf0 to 0120baff has its CatchHandler @ 0120bbd4 */
  FUN_0121c350(param_1 + 0x48,param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 0120bb08 to 0120bb0b has its CatchHandler @ 0120bbc4 */
  FUN_006abc64(param_1 + 0x58,param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  local_60 = *(undefined8 *)(param_2 + 0x70);
  local_58 = *(undefined4 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
                    /* try { // try from 0120bb2c to 0120bb37 has its CatchHandler @ 0120bb78 */
  FUN_01217898((undefined8 *)(param_1 + 0x70),&local_60);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
                    /* try { // try from 0120bb48 to 0120bb4b has its CatchHandler @ 0120bb68 */
  FUN_006abc64(param_1 + 0x88,param_2 + 0x88);
  return;
}

