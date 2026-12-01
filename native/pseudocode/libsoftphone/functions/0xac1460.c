// rea decompile_all
// name: FUN_00ac1460
// address: 0xac1460
// body: available
// range: 0xac1460-0xac15b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac1460(undefined8 *param_1)

{
  long *plVar1;
  void *__s;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  *param_1 = &PTR_FUN_013d6a40;
  if (param_1[0xc] != 0) {
                    /* try { // try from 00ac1490 to 00ac1493 has its CatchHandler @ 00ac15c8 */
    FUN_0130aca0();
  }
  plVar1 = (long *)param_1[10];
  param_1[0xc] = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ac14bc to 00ac14bf has its CatchHandler @ 00ac15b8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 5);
    param_1[10] = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    lVar3 = (long)*(int *)(param_1 + 4) << 4;
    puVar5 = (undefined8 *)(param_1[3] + 8);
    do {
                    /* try { // try from 00ac14e4 to 00ac14e7 has its CatchHandler @ 00ac15cc */
      (**(code **)(*(long *)*puVar5 + 0x30))();
      lVar3 = lVar3 + -0x10;
      puVar5 = puVar5 + 2;
    } while (lVar3 != 0);
    plVar1 = (long *)param_1[10];
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ac1508 to 00ac150b has its CatchHandler @ 00ac15b4 */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 5);
      param_1[10] = 0;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      iVar4 = iVar2;
      while( true ) {
        iVar4 = iVar4 + -1;
        *(int *)(param_1 + 4) = (int)((long)iVar2 + -1);
        plVar6 = (long *)(param_1[3] + ((long)iVar2 + -1) * 0x10 + 8);
        plVar1 = (long *)*plVar6;
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
        }
        *plVar6 = -1;
        if (iVar4 == 0) break;
        iVar2 = *(int *)(param_1 + 4);
      }
    }
  }
  __s = (void *)param_1[3];
  if (*(int *)((long)param_1 + 0x24) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x24) << 4);
    __s = (void *)param_1[3];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0x3fffffff7fffffff;
  return;
}

