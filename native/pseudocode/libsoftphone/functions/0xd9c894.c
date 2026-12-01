// rea decompile_all
// name: FUN_00d9c894
// address: 0xd9c894
// body: available
// range: 0xd9c894-0xd9c997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9c894(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 00d9c8c8 to 00d9c8d7 has its CatchHandler @ 00d9ca04 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x27) = *(undefined8 *)(param_2 + 0x27);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar6 = *(undefined8 *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_2 + 0x58);
  uVar2 = *(undefined8 *)(param_2 + 0x50);
  uVar1 = *(undefined1 *)(param_2 + 0x60);
  uVar5 = *(undefined8 *)(param_2 + 0x38);
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined1 *)(param_1 + 0x60) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  *(undefined8 *)(param_1 + 0x30) = uVar4;
                    /* try { // try from 00d9c908 to 00d9c90f has its CatchHandler @ 00d9c9fc */
  FUN_00d69f04(param_1 + 0x68,param_2 + 0x68);
                    /* try { // try from 00d9c918 to 00d9c91f has its CatchHandler @ 00d9c9d8 */
  FUN_00d68594(param_1 + 0x78,param_2 + 0x78);
                    /* try { // try from 00d9c928 to 00d9c92f has its CatchHandler @ 00d9c9c8 */
  FUN_00d68594(param_1 + 0x160,param_2 + 0x160);
  uVar6 = *(undefined8 *)(param_2 + 0x250);
  uVar5 = *(undefined8 *)(param_2 + 0x248);
  uVar4 = *(undefined8 *)(param_2 + 0x260);
  uVar3 = *(undefined8 *)(param_2 + 600);
  uVar2 = *(undefined8 *)(param_2 + 0x264);
  *(undefined8 *)(param_1 + 0x26c) = *(undefined8 *)(param_2 + 0x26c);
  *(undefined8 *)(param_1 + 0x264) = uVar2;
  *(undefined8 *)(param_1 + 0x250) = uVar6;
  *(undefined8 *)(param_1 + 0x248) = uVar5;
  *(undefined8 *)(param_1 + 0x260) = uVar4;
  *(undefined8 *)(param_1 + 600) = uVar3;
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_2 + 0x278);
                    /* try { // try from 00d9c958 to 00d9c95f has its CatchHandler @ 00d9c9b8 */
  FUN_00afeb88(param_1 + 0x280,param_2 + 0x280);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 0x290);
                    /* try { // try from 00d9c970 to 00d9c973 has its CatchHandler @ 00d9c9a8 */
  FUN_00d9ca0c(param_1 + 0x298,param_2 + 0x298);
                    /* try { // try from 00d9c97c to 00d9c97f has its CatchHandler @ 00d9c998 */
  FUN_00d9ca0c(param_1 + 0x348,param_2 + 0x348);
  return;
}

