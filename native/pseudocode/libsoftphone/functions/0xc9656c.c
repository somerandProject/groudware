// rea decompile_all
// name: FUN_00c9656c
// address: 0xc9656c
// body: available
// range: 0xc9656c-0xc96633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c9656c(long param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  pthread_mutex_t *local_40;
  undefined4 local_38;
  pthread_mutex_t *local_30;
  undefined4 local_28;
  
  (**(code **)(*param_2 + 0x10))(auStack_60,param_2);
  local_48 = 0x19;
  local_50 = "VoiceUnit: New route: %{}";
  FUN_006810dc(&local_40,&local_50,auStack_60);
  local_30 = (pthread_mutex_t *)&DAT_002bc31a;
  if (local_40 != (pthread_mutex_t *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 00c965dc to 00c965e3 has its CatchHandler @ 00c96638 */
  FUN_00c30fe4(&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0132b0e0(&local_30,param_1 + 0xf0);
  if (*(long *)(param_1 + 0x150) != 0) {
                    /* try { // try from 00c96600 to 00c9661b has its CatchHandler @ 00c96648 */
    FUN_00ca5cb8();
    uVar3 = *(undefined8 *)(param_1 + 0x150);
    uVar1 = FUN_00680f6c(param_2);
    FUN_00ca63c4(uVar3,uVar1);
  }
                    /* try { // try from 00c96620 to 00c96623 has its CatchHandler @ 00c96634 */
  iVar2 = pthread_mutex_unlock(local_30);
  return iVar2;
}

