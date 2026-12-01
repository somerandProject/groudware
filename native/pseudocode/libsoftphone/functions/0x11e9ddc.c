// rea decompile_all
// name: FUN_011e9ddc
// address: 0x11e9ddc
// body: available
// range: 0x11e9ddc-0x11ea08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e9ddc(undefined8 param_1,undefined4 *param_2)

{
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_011e5254(param_1,2,0);
  local_40 = *(undefined8 *)(param_2 + 2);
  local_38 = *param_2;
  FUN_011e5314(param_1,2,&local_40);
  local_40 = *(undefined8 *)(param_2 + 6);
  local_38 = param_2[4];
  FUN_011e5314(param_1,2,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0xc);
  local_38 = param_2[10];
  FUN_0107d06c(param_2 + 8,&local_40);
  local_50 = *(undefined8 *)(param_2 + 0xc);
  local_48 = param_2[10];
                    /* try { // try from 011e9e80 to 011e9e8b has its CatchHandler @ 011ea16c */
  FUN_011e5314(param_1,2,&local_50);
  local_40 = *(undefined8 *)(param_2 + 0xc);
  local_38 = param_2[10];
                    /* try { // try from 011e9e9c to 011e9ea7 has its CatchHandler @ 011ea168 */
  FUN_0107cea8(param_2 + 8,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0x12);
  local_38 = param_2[0x10];
  FUN_0107d06c(param_2 + 0xe,&local_40);
  local_50 = *(undefined8 *)(param_2 + 0x12);
  local_48 = param_2[0x10];
                    /* try { // try from 011e9edc to 011e9ee7 has its CatchHandler @ 011ea140 */
  FUN_011e5314(param_1,2,&local_50);
  local_40 = *(undefined8 *)(param_2 + 0x12);
  local_38 = param_2[0x10];
                    /* try { // try from 011e9ef8 to 011e9f03 has its CatchHandler @ 011ea13c */
  FUN_0107cea8(param_2 + 0xe,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0x18);
  local_38 = param_2[0x16];
  FUN_0107d06c(param_2 + 0x14,&local_40);
  local_50 = *(undefined8 *)(param_2 + 0x18);
  local_48 = param_2[0x16];
                    /* try { // try from 011e9f38 to 011e9f43 has its CatchHandler @ 011ea114 */
  FUN_011e5314(param_1,2,&local_50);
  local_40 = *(undefined8 *)(param_2 + 0x18);
  local_38 = param_2[0x16];
                    /* try { // try from 011e9f54 to 011e9f5f has its CatchHandler @ 011ea110 */
  FUN_0107cea8(param_2 + 0x14,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0x1e);
  local_38 = param_2[0x1c];
  FUN_0107d06c(param_2 + 0x1a,&local_40);
  local_50 = *(undefined8 *)(param_2 + 0x1e);
  local_48 = param_2[0x1c];
                    /* try { // try from 011e9f94 to 011e9f9f has its CatchHandler @ 011ea0e8 */
  FUN_011e5314(param_1,2,&local_50);
  local_40 = *(undefined8 *)(param_2 + 0x1e);
  local_38 = param_2[0x1c];
                    /* try { // try from 011e9fb0 to 011e9fbb has its CatchHandler @ 011ea0e4 */
  FUN_0107cea8(param_2 + 0x1a,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0x24);
  local_38 = param_2[0x22];
  FUN_0107d06c(param_2 + 0x20,&local_40);
  local_50 = *(undefined8 *)(param_2 + 0x24);
  local_48 = param_2[0x22];
                    /* try { // try from 011e9ff0 to 011e9ffb has its CatchHandler @ 011ea0bc */
  FUN_011e5314(param_1,2,&local_50);
  local_40 = *(undefined8 *)(param_2 + 0x24);
  local_38 = param_2[0x22];
                    /* try { // try from 011ea00c to 011ea017 has its CatchHandler @ 011ea0b8 */
  FUN_0107cea8(param_2 + 0x20,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0x2a);
  local_38 = param_2[0x28];
  FUN_0107d06c(param_2 + 0x26,&local_40);
  local_50 = *(undefined8 *)(param_2 + 0x2a);
  local_48 = param_2[0x28];
                    /* try { // try from 011ea04c to 011ea057 has its CatchHandler @ 011ea090 */
  FUN_011e5314(param_1,2,&local_50);
  local_40 = *(undefined8 *)(param_2 + 0x2a);
  local_38 = param_2[0x28];
                    /* try { // try from 011ea068 to 011ea073 has its CatchHandler @ 011ea08c */
  FUN_0107cea8(param_2 + 0x26,&local_40);
  return param_1;
}

