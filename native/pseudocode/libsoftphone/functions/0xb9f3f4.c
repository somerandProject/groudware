// rea decompile_all
// name: FUN_00b9f3f4
// address: 0xb9f3f4
// body: available
// range: 0xb9f3f4-0xb9f693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b9f3f4(void)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long local_58;
  long *local_50;
  long local_48;
  long *local_40;
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,&DAT_01469330);
                    /* try { // try from 00b9f418 to 00b9f41b has its CatchHandler @ 00b9f6c4 */
  lVar4 = FUN_00b9f340();
  local_48 = *(long *)(lVar4 + 0x10);
  local_40 = *(long **)(lVar4 + 0x18);
  if (local_40 != (long *)0x0) {
    FUN_013a0a00(1,local_40 + 1);
  }
  plVar2 = local_40;
  lVar1 = local_48;
  if ((local_48 != 0) &&
     ((*(long *)(local_48 + 8) == 0 || (*(int *)(*(long *)(local_48 + 8) + 8) == 0)))) {
    if (local_40 != (long *)0x0) {
      FUN_013a0a00(1,local_40 + 1);
      FUN_013a0a00(1,(long)plVar2 + 0xc);
    }
    plVar5 = *(long **)(lVar1 + 8);
    *(long *)lVar1 = lVar1;
    *(long **)(lVar1 + 8) = plVar2;
    if ((plVar5 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc), iVar3 == 1)
       ) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9f4c4 to 00b9f4cb has its CatchHandler @ 00b9f698 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
                    /* try { // try from 00b9f4f0 to 00b9f4f7 has its CatchHandler @ 00b9f6b4 */
  FUN_00b9eca0(&local_48);
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_40 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9f51c to 00b9f523 has its CatchHandler @ 00b9f6a0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  local_58 = *(long *)(lVar4 + 0x10);
  local_50 = *(long **)(lVar4 + 0x18);
  if (local_50 != (long *)0x0) {
    FUN_013a0a00(1,local_50 + 1);
  }
  plVar2 = local_50;
  lVar1 = local_58;
  if ((local_58 != 0) &&
     ((*(long *)(local_58 + 8) == 0 || (*(int *)(*(long *)(local_58 + 8) + 8) == 0)))) {
    if (local_50 != (long *)0x0) {
      FUN_013a0a00(1,local_50 + 1);
      FUN_013a0a00(1,(long)plVar2 + 0xc);
    }
    plVar5 = *(long **)(lVar1 + 8);
    *(long *)lVar1 = lVar1;
    *(long **)(lVar1 + 8) = plVar2;
    if ((plVar5 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc), iVar3 == 1)
       ) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9f5ec to 00b9f5f3 has its CatchHandler @ 00b9f694 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
                    /* try { // try from 00b9f618 to 00b9f61f has its CatchHandler @ 00b9f6a8 */
  FUN_00c5f9f0(&local_58);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9f644 to 00b9f64b has its CatchHandler @ 00b9f69c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 00b9f674 to 00b9f677 has its CatchHandler @ 00b9f6c4 */
  FUN_01219d78(*(undefined8 *)(lVar4 + 0x10));
                    /* try { // try from 00b9f67c to 00b9f67f has its CatchHandler @ 00b9f6a4 */
  iVar3 = pthread_mutex_unlock(local_38);
  return iVar3;
}

