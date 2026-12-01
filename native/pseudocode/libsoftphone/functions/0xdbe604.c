// rea decompile_all
// name: FUN_00dbe604
// address: 0xdbe604
// body: available
// range: 0xdbe604-0xdbe72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00dbe604(long param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_78 [16];
  undefined4 local_68 [2];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  pthread_mutex_t *local_18;
  
  FUN_0132b0e0(&local_18,param_1 + 0xf8);
                    /* try { // try from 00dbe63c to 00dbe65b has its CatchHandler @ 00dbe74c */
  shutdown(*(int *)(*(long *)(param_1 + 0x130) + (long)param_2 * 0x68),2);
  lVar3 = (long)param_2;
  close(*(int *)(*(long *)(param_1 + 0x130) + lVar3 * 0x68));
  local_68[0] = 0;
                    /* try { // try from 00dbe674 to 00dbe67f has its CatchHandler @ 00dbe744 */
  uVar2 = FUN_00dbde24(param_1,*(long *)(param_1 + 0x130) + lVar3 * 0x68 + 8,local_68);
  lVar4 = *(long *)(param_1 + 0x130);
  *(undefined4 *)(lVar4 + lVar3 * 0x68) = uVar2;
                    /* try { // try from 00dbe690 to 00dbe6cb has its CatchHandler @ 00dbe748 */
  FUN_00cffb70(auStack_78,local_68);
  local_58 = 0x3f;
  local_60 = "refreshed RT(c)P socket after %{} sendto failures, result: %{}\n";
  FUN_00dc1750(&local_50,&local_60,lVar4 + lVar3 * 0x68 + 0x60,auStack_78);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00dbe6ec to 00dbe6f3 has its CatchHandler @ 00dbe734 */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
  iVar1 = *(int *)(*(long *)(param_1 + 0x130) + lVar3 * 0x68);
                    /* try { // try from 00dbe710 to 00dbe713 has its CatchHandler @ 00dbe730 */
  pthread_mutex_unlock(local_18);
  return iVar1 != -1;
}

