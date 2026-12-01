// rea decompile_all
// name: FUN_006633c4
// address: 0x6633c4
// body: available
// range: 0x6633c4-0x6634c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006633c4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_60 = &DAT_002b3202;
  local_58 = 1;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00663400 to 0066340b has its CatchHandler @ 006634ec */
  FUN_0121d03c(param_1,&local_60);
                    /* try { // try from 0066340c to 0066341b has its CatchHandler @ 006634e8 */
  FUN_0064b25c(&local_50,&DAT_01430a50);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 0066343c to 00663447 has its CatchHandler @ 006634d8 */
  FUN_0121d03c(param_1,&local_40);
  FUN_0121c4d4(&local_50);
  local_68 = 1;
  local_70 = &DAT_002bf2eb;
                    /* try { // try from 00663464 to 0066346f has its CatchHandler @ 006634d4 */
  uVar1 = FUN_0121d03c(param_1,&local_70);
                    /* try { // try from 00663474 to 00663483 has its CatchHandler @ 006634d0 */
  FUN_0064b25c(&local_40,&DAT_014247c0);
  local_80 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_80 = local_40;
  }
  local_78 = local_38;
                    /* try { // try from 0066349c to 006634a7 has its CatchHandler @ 006634c4 */
  FUN_0121d03c(uVar1,&local_80);
  FUN_0121c4d4(&local_40);
  return;
}

