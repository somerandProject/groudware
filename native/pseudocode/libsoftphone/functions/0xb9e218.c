// rea decompile_all
// name: FUN_00b9e218
// address: 0xb9e218
// body: available
// range: 0xb9e218-0xb9e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9e218(long *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  
  FUN_00b9e508(param_1);
                    /* try { // try from 00b9e240 to 00b9e247 has its CatchHandler @ 00b9e4f4 */
  FUN_00b9e508(param_1 + 2);
  local_50 = *param_1;
  local_48 = (long *)param_1[1];
  if (local_48 != (long *)0x0) {
    FUN_013a0a00(1,local_48 + 1);
  }
  plVar2 = local_48;
  lVar1 = local_50;
  if ((local_50 != 0) &&
     ((*(long *)(local_50 + 8) == 0 || (*(int *)(*(long *)(local_50 + 8) + 8) == 0)))) {
    if (local_48 != (long *)0x0) {
      FUN_013a0a00(1,local_48 + 1);
      FUN_013a0a00(1,(long)plVar2 + 0xc);
    }
    plVar4 = *(long **)(lVar1 + 8);
    *(long *)lVar1 = lVar1;
    *(long **)(lVar1 + 8) = plVar2;
    if ((plVar4 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc), iVar3 == 1)
       ) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
    if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9e2ec to 00b9e2f3 has its CatchHandler @ 00b9e4bc */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
                    /* try { // try from 00b9e318 to 00b9e31f has its CatchHandler @ 00b9e4dc */
  FUN_00b9e5e0(&local_50);
  plVar2 = local_48;
  if ((local_48 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9e344 to 00b9e34b has its CatchHandler @ 00b9e4c4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  local_60 = *param_1;
  local_58 = (long *)param_1[1];
  if (local_58 != (long *)0x0) {
    FUN_013a0a00(1,local_58 + 1);
  }
  plVar2 = local_58;
  lVar1 = local_60;
  if ((local_60 != 0) &&
     ((*(long *)(local_60 + 8) == 0 || (*(int *)(*(long *)(local_60 + 8) + 8) == 0)))) {
    if (local_58 != (long *)0x0) {
      FUN_013a0a00(1,local_58 + 1);
      FUN_013a0a00(1,(long)plVar2 + 0xc);
    }
    plVar4 = *(long **)(lVar1 + 8);
    *(long *)lVar1 = lVar1;
    *(long **)(lVar1 + 8) = plVar2;
    if ((plVar4 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc), iVar3 == 1)
       ) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
    if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9e414 to 00b9e41b has its CatchHandler @ 00b9e4b8 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
                    /* try { // try from 00b9e440 to 00b9e447 has its CatchHandler @ 00b9e4d0 */
  FUN_00c5eab0(&local_60);
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9e46c to 00b9e473 has its CatchHandler @ 00b9e4c0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 00b9e49c to 00b9e49f has its CatchHandler @ 00b9e4c8 */
  FUN_01219d78(*param_1);
  return;
}

