// rea decompile_all
// name: FUN_00a1f744
// address: 0xa1f744
// body: available
// range: 0xa1f744-0xa1f98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1f744(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 00a1f780 to 00a1f78f has its CatchHandler @ 00a1fabc */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 00a1f798 to 00a1f7ab has its CatchHandler @ 00a1fab4 */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 00a1f7b4 to 00a1f7c7 has its CatchHandler @ 00a1faac */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
                    /* try { // try from 00a1f7e0 to 00a1f7f3 has its CatchHandler @ 00a1faa4 */
  FUN_0121c350(param_1 + 0x58,param_2 + 0x58,0,0x7fffffff);
                    /* try { // try from 00a1f7fc to 00a1f80f has its CatchHandler @ 00a1fa9c */
  FUN_0121c350(param_1 + 0x68,param_2 + 0x68,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
                    /* try { // try from 00a1f820 to 00a1f833 has its CatchHandler @ 00a1fa94 */
  FUN_0121c350(param_1 + 0x80,param_2 + 0x80,0,0x7fffffff);
                    /* try { // try from 00a1f83c to 00a1f84f has its CatchHandler @ 00a1fa8c */
  FUN_0121c350(param_1 + 0x90,param_2 + 0x90,0,0x7fffffff);
                    /* try { // try from 00a1f858 to 00a1f86b has its CatchHandler @ 00a1fa84 */
  FUN_0121c350(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00a1f874 to 00a1f883 has its CatchHandler @ 00a1fa7c */
  FUN_0121c350(param_1 + 0xb0,param_2 + 0xb0,0,0x7fffffff);
                    /* try { // try from 00a1f88c to 00a1f89b has its CatchHandler @ 00a1fa74 */
  FUN_0121c350(param_1 + 0xc0,param_2 + 0xc0,0,0x7fffffff);
                    /* try { // try from 00a1f8a4 to 00a1f8b3 has its CatchHandler @ 00a1fa6c */
  FUN_0121c350(param_1 + 0xd0,param_2 + 0xd0,0,0x7fffffff);
                    /* try { // try from 00a1f8bc to 00a1f8cb has its CatchHandler @ 00a1fa64 */
  FUN_0121c350(param_1 + 0xe0,param_2 + 0xe0,0,0x7fffffff);
                    /* try { // try from 00a1f8d4 to 00a1f8e3 has its CatchHandler @ 00a1fa5c */
  FUN_0121c350(param_1 + 0xf0,param_2 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00a1f8ec to 00a1f8fb has its CatchHandler @ 00a1fa54 */
  FUN_0121c350(param_1 + 0x100,param_2 + 0x100,0,0x7fffffff);
                    /* try { // try from 00a1f904 to 00a1f913 has its CatchHandler @ 00a1f9d0 */
  FUN_0121c350(param_1 + 0x110,param_2 + 0x110,0,0x7fffffff);
                    /* try { // try from 00a1f91c to 00a1f92b has its CatchHandler @ 00a1f9c0 */
  FUN_0121c350(param_1 + 0x120,param_2 + 0x120,0,0x7fffffff);
                    /* try { // try from 00a1f934 to 00a1f943 has its CatchHandler @ 00a1f9b0 */
  FUN_0121c350(param_1 + 0x130,param_2 + 0x130,0,0x7fffffff);
                    /* try { // try from 00a1f94c to 00a1f95b has its CatchHandler @ 00a1f9a0 */
  FUN_0121c350(param_1 + 0x140,param_2 + 0x140,0,0x7fffffff);
                    /* try { // try from 00a1f964 to 00a1f96f has its CatchHandler @ 00a1f990 */
  FUN_0121c350(param_1 + 0x150,param_2 + 0x150,0,0x7fffffff);
  return;
}

