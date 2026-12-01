// rea decompile_all
// name: FUN_0066a240
// address: 0x66a240
// body: available
// range: 0x66a240-0x66a45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066a240(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((DAT_01424428 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_01424428), iVar2 != 0)) {
    local_e8[0] = 0;
    local_38 = 8;
    local_40 = "Inactive";
                    /* try { // try from 0066a2c8 to 0066a2cf has its CatchHandler @ 0066a4e4 */
    FUN_0121c414(auStack_e0,&local_40);
    local_d0 = 1;
    local_40 = "SourceAssigned";
    local_38 = 0xe;
                    /* try { // try from 0066a2f4 to 0066a2fb has its CatchHandler @ 0066a4b0 */
    FUN_0121c414(auStack_c8,&local_40);
    local_38 = 0xe;
    local_b8 = 2;
    local_40 = "TargetAssigned";
                    /* try { // try from 0066a320 to 0066a327 has its CatchHandler @ 0066a4ac */
    FUN_0121c414(auStack_b0,&local_40);
    local_a0 = 3;
    local_40 = "InProgress";
    local_38 = 10;
                    /* try { // try from 0066a34c to 0066a353 has its CatchHandler @ 0066a4a8 */
    FUN_0121c414(auStack_98,&local_40);
    local_88 = 4;
    local_40 = "Succeeded";
    local_38 = 9;
                    /* try { // try from 0066a37c to 0066a383 has its CatchHandler @ 0066a4a4 */
    FUN_0121c414(auStack_80,&local_40);
    local_70 = 5;
    local_40 = "Failed";
    local_38 = 6;
                    /* try { // try from 0066a3a8 to 0066a3af has its CatchHandler @ 0066a4a0 */
    FUN_0121c414(auStack_68,&local_40);
    local_58 = 6;
    local_40 = "Cancelled";
    local_38 = 9;
                    /* try { // try from 0066a3d4 to 0066a3db has its CatchHandler @ 0066a49c */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 0066a3dc to 0066a3f3 has its CatchHandler @ 0066a45c */
    FUN_0066a4ec(&DAT_01424418,local_e8,7);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_e0);
    __cxa_atexit(FUN_0066a57c,&DAT_01424418,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01424428);
  }
  uVar1 = DAT_01424420;
  *param_1 = DAT_01424418;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

