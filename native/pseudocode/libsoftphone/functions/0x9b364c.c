// rea decompile_all
// name: FUN_009b364c
// address: 0x9b364c
// body: available
// range: 0x9b364c-0x9b3747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b364c(long param_1,undefined8 param_2)

{
  undefined4 *local_90;
  int local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  int local_38;
  
  FUN_00c71248(&local_40);
                    /* try { // try from 009b3670 to 009b3677 has its CatchHandler @ 009b377c */
  FUN_009b3da8(param_1);
                    /* try { // try from 009b367c to 009b367f has its CatchHandler @ 009b376c */
  FUN_009b3f14(param_1 + 0x188);
  local_48 = 10;
  local_50 = "User-Agent";
                    /* try { // try from 009b3694 to 009b36a7 has its CatchHandler @ 009b375c */
  FUN_00bb51c4(&local_70,param_2,0,0);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 009b36cc to 009b36db has its CatchHandler @ 009b374c */
  FUN_009b3934(param_1 + 0xb0,&local_50,&local_60);
  FUN_0121c4d4(&local_70);
  if (local_38 != 0) {
    local_88 = local_38;
    local_90 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_90 = local_40;
    }
    local_80 = "Accept-Language";
    local_78 = 0xf;
                    /* try { // try from 009b3714 to 009b3723 has its CatchHandler @ 009b3748 */
    FUN_009b3934(param_1 + 0xb0,&local_80,&local_90);
  }
  *(undefined4 *)(param_1 + 0x188) = 5;
  FUN_0121c4d4(&local_40);
  return;
}

