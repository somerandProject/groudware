// rea decompile_all
// name: FUN_00c9d678
// address: 0xc9d678
// body: available
// range: 0xc9d678-0xc9d807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c9d678(long param_1,void *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  pthread_mutex_t *local_78 [6];
  pthread_mutex_t *local_48;
  
  FUN_00c9d968(param_1 + 0x318);
  FUN_0132b0e0(local_78,param_1 + 0xa0);
  puVar5 = *(undefined8 **)(param_1 + 0x58);
  if (puVar5 == (undefined8 *)0x0) {
    iVar3 = 0;
  }
  else {
                    /* try { // try from 00c9d6c4 to 00c9d6d3 has its CatchHandler @ 00c9d930 */
    iVar3 = (**(code **)*puVar5)(puVar5,param_2,param_3,param_4);
  }
                    /* try { // try from 00c9d6e4 to 00c9d6e7 has its CatchHandler @ 00c9d94c */
  pthread_mutex_unlock(local_78[0]);
  if (iVar3 == 0) {
    memset(param_2,0,(long)(param_4 << 1));
    iVar3 = param_4;
  }
  iVar4 = *(int *)(param_1 + 0x2b0);
  if (0 < iVar4) {
    iVar1 = iVar3;
    if (iVar4 <= iVar3) {
      iVar1 = iVar4;
    }
    memset(param_2,0,(long)(iVar1 << 1));
    *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) - iVar1;
  }
  FUN_00ca7904(param_2,iVar3,*(undefined4 *)(param_1 + 0x160));
  FUN_0132b0e0(&local_48,param_1 + 0xf0);
  if (*(long *)(param_1 + 0x150) != 0) {
                    /* try { // try from 00c9d75c to 00c9d767 has its CatchHandler @ 00c9d808 */
    FUN_00ca6720(*(long *)(param_1 + 0x150),param_2,iVar3);
  }
                    /* try { // try from 00c9d76c to 00c9d76f has its CatchHandler @ 00c9d948 */
  pthread_mutex_unlock(local_48);
  FUN_0132b0e0(local_78,param_1 + 200);
  if (*(int *)(param_1 + 0x70) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    puVar5 = *(undefined8 **)(param_1 + 0x68);
    lVar6 = (long)*(int *)(param_1 + 0x70) << 3;
    do {
                    /* try { // try from 00c9d7a0 to 00c9d7ab has its CatchHandler @ 00c9d950 */
      iVar4 = (**(code **)(*(long *)*puVar5 + 0x18))
                        ((long *)*puVar5,*(undefined4 *)(param_1 + 0x178),param_2,iVar3);
      puVar5 = puVar5 + 1;
      lVar6 = lVar6 + -8;
      bVar2 = (bool)(bVar2 | iVar4 == 1);
    } while (lVar6 != 0);
  }
                    /* try { // try from 00c9d7d0 to 00c9d7d3 has its CatchHandler @ 00c9d944 */
  pthread_mutex_unlock(local_78[0]);
  if (bVar2) {
    memset(param_2,0,(long)(iVar3 << 1));
  }
  return iVar3;
}

