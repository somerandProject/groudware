// rea decompile_all
// name: FUN_00bf1b6c
// address: 0xbf1b6c
// body: available
// range: 0xbf1b6c-0xbf1cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf1b6c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  char *pcStack_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_0121c350(auStack_60,param_2 + 8,0,0x7fffffff);
  local_88 = 0xc;
  local_90 = "/invitations";
                    /* try { // try from 00bf1bb0 to 00bf1bbb has its CatchHandler @ 00bf1cf4 */
  FUN_0121d03c(auStack_60,&local_90);
  local_50 = (undefined4 *)local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,auStack_60);
  local_a0 = 0;
  uStack_98 = 0;
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00bf1c00 to 00bf1c0f has its CatchHandler @ 00bf1ce4 */
  FUN_010992a8(&local_90,param_3,&local_a0);
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_68 = local_88;
  local_70 = "";
  if (local_90 != (char *)0x0) {
    local_70 = local_90;
  }
  local_b0 = "application/json";
  local_a8 = 0x10;
  local_c8 = 0;
  pcStack_c0 = "x-cs-auth-token:%token%";
  local_b8 = 0x17;
  local_f0 = 0;
                    /* try { // try from 00bf1c5c to 00bf1c8f has its CatchHandler @ 00bf1cc8 */
  FUN_00800870(param_1,&local_40,&local_70,&local_b0,&pcStack_c0,2,0,&uStack_d0,&uStack_e0,&local_f0
               ,0);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_60);
  return;
}

