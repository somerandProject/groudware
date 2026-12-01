// rea decompile_all
// name: FUN_0120a1b0
// address: 0x120a1b0
// body: available
// range: 0x120a1b0-0x120a3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120a1b0(long param_1,long param_2)

{
  undefined8 local_70;
  undefined4 local_68;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 0120a1ec to 0120a1fb has its CatchHandler @ 0120a634 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  local_70 = *(undefined8 *)(param_2 + 0x20);
  local_68 = *(undefined4 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 0120a214 to 0120a21f has its CatchHandler @ 0120a5f4 */
  FUN_008e5e2c((undefined8 *)(param_1 + 0x20),&local_70);
                    /* try { // try from 0120a228 to 0120a22f has its CatchHandler @ 0120a5ec */
  FUN_0120a63c(param_1 + 0x30,param_2 + 0x30);
                    /* try { // try from 0120a238 to 0120a243 has its CatchHandler @ 0120a5e4 */
  FUN_0121637c(param_1 + 0x88,param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
                    /* try { // try from 0120a254 to 0120a267 has its CatchHandler @ 0120a5dc */
  FUN_0121c350(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 0120a270 to 0120a283 has its CatchHandler @ 0120a5d4 */
  FUN_0121c350(param_1 + 0xb0,param_2 + 0xb0,0,0x7fffffff);
  local_70 = *(undefined8 *)(param_2 + 0xc0);
  local_68 = *(undefined4 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
                    /* try { // try from 0120a29c to 0120a2ab has its CatchHandler @ 0120a594 */
  FUN_008e5e2c((undefined8 *)(param_1 + 0xc0),&local_70);
                    /* try { // try from 0120a2b4 to 0120a2bb has its CatchHandler @ 0120a548 */
  FUN_006abc64(param_1 + 0xd0,param_2 + 0xd0);
                    /* try { // try from 0120a2c4 to 0120a2cb has its CatchHandler @ 0120a538 */
  FUN_006abc64(param_1 + 0xe0,param_2 + 0xe0);
                    /* try { // try from 0120a2d4 to 0120a2db has its CatchHandler @ 0120a528 */
  FUN_006abc64(param_1 + 0xf0,param_2 + 0xf0);
                    /* try { // try from 0120a2e4 to 0120a2e7 has its CatchHandler @ 0120a518 */
  FUN_01216688(param_1 + 0x100,param_2 + 0x100);
                    /* try { // try from 0120a2f0 to 0120a303 has its CatchHandler @ 0120a510 */
  FUN_0121c350(param_1 + 0x1f0,param_2 + 0x1f0,0,0x7fffffff);
                    /* try { // try from 0120a310 to 0120a317 has its CatchHandler @ 0120a508 */
  FUN_0120b368(param_1 + 0x200,param_2 + 0x200);
  *(undefined1 *)(param_1 + 0x218) = *(undefined1 *)(param_2 + 0x218);
  local_70 = *(undefined8 *)(param_2 + 0x220);
  local_68 = *(undefined4 *)(param_2 + 0x228);
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
                    /* try { // try from 0120a33c to 0120a347 has its CatchHandler @ 0120a4b0 */
  FUN_008e5e2c(param_1 + 0x220,&local_70);
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x240);
  local_70 = *(undefined8 *)(param_2 + 0x248);
  local_68 = *(undefined4 *)(param_2 + 0x250);
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
                    /* try { // try from 0120a374 to 0120a37f has its CatchHandler @ 0120a460 */
  FUN_01217508((undefined8 *)(param_1 + 0x248),&local_70);
  local_70 = *(undefined8 *)(param_2 + 600);
  local_68 = *(undefined4 *)(param_2 + 0x260);
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
                    /* try { // try from 0120a39c to 0120a3a7 has its CatchHandler @ 0120a414 */
  FUN_01217898((undefined8 *)(param_1 + 600),&local_70);
                    /* try { // try from 0120a3b0 to 0120a3b7 has its CatchHandler @ 0120a404 */
  FUN_006abc64(param_1 + 0x268,param_2 + 0x268);
  local_70 = *(undefined8 *)(param_2 + 0x230);
  local_68 = *(undefined4 *)(param_2 + 0x238);
                    /* try { // try from 0120a3c8 to 0120a3d3 has its CatchHandler @ 0120a3f4 */
  FUN_01217c64(param_1 + 0x230,&local_70);
  return;
}

