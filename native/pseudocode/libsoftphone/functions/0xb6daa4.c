// rea decompile_all
// name: FUN_00b6daa4
// address: 0xb6daa4
// body: available
// range: 0xb6daa4-0xb6dbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6daa4(long *param_1,long *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined4 *local_60;
  int local_58;
  pthread_mutex_t *local_38;
  
  lVar3 = *param_1;
  lVar2 = lVar3 + 0xc0;
  FUN_0132b680(lVar2);
                    /* try { // try from 00b6dae4 to 00b6daf3 has its CatchHandler @ 00b6dbc0 */
  FUN_0121c350(&local_60,lVar3 + 0xa8,0,0x7fffffff);
                    /* try { // try from 00b6daf4 to 00b6dafb has its CatchHandler @ 00b6dbbc */
  FUN_0132b91c(lVar2);
                    /* try { // try from 00b6db00 to 00b6db07 has its CatchHandler @ 00b6dbb4 */
  FUN_0132b0e0(&local_38,param_1 + 1);
  iVar4 = (int)param_2[1];
  if (0 < iVar4) {
    lVar2 = 0;
    do {
      lVar3 = *(long *)(*param_2 + lVar2 * 8);
      iVar1 = *(int *)(lVar3 + 0x18);
      if (iVar1 == 0) {
LAB_00b6db6c:
                    /* try { // try from 00b6db6c to 00b6db7b has its CatchHandler @ 00b6dbd8 */
        FUN_00b6e860(lVar3,param_3,param_4);
        iVar4 = (int)param_2[1];
      }
      else if (iVar1 == local_58) {
        __s2 = &DAT_002bc31a;
        if (local_60 != (undefined4 *)0x0) {
          __s2 = local_60;
        }
        __s1 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar3 + 0x10) != (undefined4 *)0x0) {
          __s1 = *(undefined4 **)(lVar3 + 0x10);
        }
        iVar1 = memcmp(__s1,__s2,(long)iVar1);
        if (iVar1 == 0) goto LAB_00b6db6c;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar4);
  }
                    /* try { // try from 00b6db88 to 00b6db8b has its CatchHandler @ 00b6dbb0 */
  pthread_mutex_unlock(local_38);
  FUN_0121c4d4(&local_60);
  return;
}

