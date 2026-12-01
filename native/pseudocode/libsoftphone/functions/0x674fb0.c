// rea decompile_all
// name: FUN_00674fb0
// address: 0x674fb0
// body: available
// range: 0x674fb0-0x6750c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00674fb0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_d0;
  long local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined **local_50;
  undefined8 uStack_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
  local_40 = &PTR_FUN_013f7730;
  uStack_38 = 0;
                    /* try { // try from 00674fe4 to 00674feb has its CatchHandler @ 006750ec */
  FUN_00678dd0(auStack_b0);
                    /* try { // try from 00674fec to 00674fff has its CatchHandler @ 006750dc */
  FUN_0121c350(auStack_c0,param_4,0,0x7fffffff);
                    /* try { // try from 00675000 to 00675017 has its CatchHandler @ 006750cc */
  FUN_00675120(&local_50,auStack_60,auStack_b0,auStack_c0);
  FUN_0121c4d4(auStack_c0);
  FUN_012c2f94(auStack_b0,&PTR_PTR_013ac1b8);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00675048 to 0067505b has its CatchHandler @ 006750c8 */
  FUN_00653204(&local_d0,uVar1,param_2,auStack_60);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_c8;
  if (local_c8 != 0) {
    *(int *)(local_c8 + 4) = *(int *)(local_c8 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_d0);
  local_d0 = 0;
  FUN_0064f074(auStack_60,&local_d0,2);
  FUN_0126cb58(&local_40);
  FUN_0126cb58(&local_50);
  return;
}

