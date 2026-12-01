// rea decompile_all
// name: FUN_00c7b208
// address: 0xc7b208
// body: available
// range: 0xc7b208-0xc7b36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c7b208(long param_1,long *param_2,int param_3)

{
  ulong uVar1;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  local_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
  if (param_3 == 3) {
    local_78 = 0x16;
    local_80 = "gsmAccountDefaults.xml";
                    /* try { // try from 00c7b28c to 00c7b297 has its CatchHandler @ 00c7b374 */
    FUN_0121cc9c(&local_40,&local_80);
  }
  else if (param_3 == 2) {
    local_78 = 0x17;
    local_80 = "xmppAccountDefaults.xml";
                    /* try { // try from 00c7b2b0 to 00c7b2bb has its CatchHandler @ 00c7b36c */
    FUN_0121cc9c(&local_40,&local_80);
  }
  else if (param_3 == 1) {
    local_78 = 0x13;
    local_80 = "accountDefaults.xml";
                    /* try { // try from 00c7b268 to 00c7b273 has its CatchHandler @ 00c7b37c */
    FUN_0121cc9c(&local_40,&local_80);
  }
  local_50 = (undefined4 *)local_44;
  local_48 = 0;
  local_44[0] = 0;
                    /* try { // try from 00c7b2d8 to 00c7b2e7 has its CatchHandler @ 00c7b388 */
  (**(code **)(*param_2 + 0x58))(param_2,&local_40,&local_50);
                    /* try { // try from 00c7b2e8 to 00c7b2ef has its CatchHandler @ 00c7b384 */
  FUN_0122c3b8(&local_80);
  local_90 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_90 = local_50;
  }
  local_88 = local_48;
                    /* try { // try from 00c7b310 to 00c7b33b has its CatchHandler @ 00c7b390 */
  uVar1 = FUN_01229028(&local_80,&local_90,0);
  if ((uVar1 & 1) == 0) {
    FUN_0122c3b8(param_1);
  }
  else {
    FUN_0122c3d4(param_1,&local_80);
  }
  *(int *)(param_1 + 0x30) = param_3;
  FUN_0122c6f4(&local_80);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_40);
  return;
}

