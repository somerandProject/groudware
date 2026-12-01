// rea decompile_all
// name: FUN_00dcbfbc
// address: 0xdcbfbc
// body: available
// range: 0xdcbfbc-0xdcc09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dcbfbc(long param_1,byte param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  int iVar5;
  pthread_mutex_t *local_40;
  undefined8 local_38;
  
  FUN_0132b0e0(&local_40,param_1 + 0xb8);
  if ((*(byte *)(param_1 + 0x111) == (param_2 & 1)) && (*(byte *)(param_1 + 0x112) == (param_3 & 1))
     ) {
                    /* try { // try from 00dcc008 to 00dcc00b has its CatchHandler @ 00dcc0bc */
    pthread_mutex_unlock(local_40);
  }
  else {
    *(byte *)(param_1 + 0x111) = param_2 & 1;
    *(byte *)(param_1 + 0x112) = param_3 & 1;
    if ((param_2 & 1) == 0) {
      iVar5 = *(int *)(param_1 + 0x148);
      while (iVar5 != 0) {
        lVar1 = *(long *)(param_1 + 0x140) + (long)iVar5 * 0x10;
        plVar4 = *(long **)(lVar1 + -8);
        *(undefined8 *)(lVar1 + -8) = 0;
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))();
          iVar5 = *(int *)(param_1 + 0x148);
        }
        iVar5 = iVar5 + -1;
        *(int *)(param_1 + 0x148) = iVar5;
      }
    }
    else {
      local_38 = 0;
                    /* try { // try from 00dcc020 to 00dcc02f has its CatchHandler @ 00dcc0a4 */
      uVar2 = FUN_01237360();
      puVar3 = (undefined8 *)FUN_012204c8(&local_38,uVar2);
      *(undefined8 *)(param_1 + 0x150) = *puVar3;
    }
                    /* try { // try from 00dcc048 to 00dcc04b has its CatchHandler @ 00dcc0a0 */
    pthread_mutex_unlock(local_40);
    FUN_00dc7fc8(*(undefined8 *)(param_1 + 0x10));
  }
  return param_1;
}

