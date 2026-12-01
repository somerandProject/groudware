// rea decompile_all
// name: FUN_00e96544
// address: 0xe96544
// body: available
// range: 0xe96544-0xe9669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e96544(long param_1)

{
  int iVar1;
  void *__s;
  long *plVar2;
  
  if (*(long **)(param_1 + 0x70) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x70) + 8))();
  }
  *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffffff;
                    /* try { // try from 00e96574 to 00e9657b has its CatchHandler @ 00e966a8 */
  FUN_0109ef70(param_1 + 0x60);
  plVar2 = *(long **)(param_1 + 0x68);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e965a0 to 00e965a7 has its CatchHandler @ 00e966a0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00e9f090(param_1 + 0x48);
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x40) + 8))();
  }
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
                    /* try { // try from 00e965f4 to 00e965fb has its CatchHandler @ 00e966a4 */
  FUN_0109ef70(param_1 + 0x30);
  plVar2 = *(long **)(param_1 + 0x38);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e96620 to 00e96627 has its CatchHandler @ 00e9669c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00e9f36c(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = 0;
  __s = *(void **)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) != 0) {
    memset(__s,0,(long)*(int *)(param_1 + 0x14) << 3);
    __s = *(void **)(param_1 + 8);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x10) = 0x3fffffff7fffffff;
  return;
}

