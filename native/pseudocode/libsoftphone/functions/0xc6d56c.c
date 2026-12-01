// rea decompile_all
// name: FUN_00c6d56c
// address: 0xc6d56c
// body: available
// range: 0xc6d56c-0xc6d6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6d56c(long param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *local_48;
  void *local_40;
  undefined8 local_38;
  
  local_40 = (void *)0x0;
  local_38 = 0;
  lVar4 = param_1;
  if (*(long *)(param_1 + 0x8c8) != 0) {
                    /* try { // try from 00c6d594 to 00c6d5a3 has its CatchHandler @ 00c6d6d8 */
    uVar2 = FUN_009a4398(*(undefined8 *)(param_1 + 0x780));
    plVar3 = operator_new(0xf8);
                    /* try { // try from 00c6d5a8 to 00c6d5af has its CatchHandler @ 00c6d6c4 */
    FUN_00c7e71c(plVar3,uVar2);
                    /* try { // try from 00c6d5b4 to 00c6d5c7 has its CatchHandler @ 00c6d6a4 */
    local_48 = plVar3;
    FUN_00c75778(&local_40,0,0,&local_48);
    lVar4 = 0;
    if (local_48 != (long *)0x0) {
      lVar4 = (**(code **)(*local_48 + 8))();
    }
  }
                    /* try { // try from 00c6d5dc to 00c6d5e7 has its CatchHandler @ 00c6d6d4 */
  FUN_00c75b00(&local_48,lVar4,&local_40);
  plVar3 = local_48;
  local_48 = (long *)0x0;
  plVar5 = *(long **)(param_1 + 0x9d0);
  *(long **)(param_1 + 0x9d0) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  if ((int)local_38 != 0) {
    iVar6 = (int)local_38;
    while( true ) {
      pvVar1 = local_40;
      iVar6 = iVar6 + -1;
      lVar4 = (long)(int)local_38 + -1;
      local_38 = CONCAT44(local_38._4_4_,(int)lVar4);
      plVar3 = *(long **)((long)local_40 + lVar4 * 8);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      *(undefined8 *)((long)pvVar1 + lVar4 * 8) = 0xffffffffffffffff;
      if (iVar6 == 0) break;
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 3);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

