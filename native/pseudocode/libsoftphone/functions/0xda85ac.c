// rea decompile_all
// name: FUN_00da85ac
// address: 0xda85ac
// body: available
// range: 0xda85ac-0xda8733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da85ac(long *param_1,long *param_2,ulong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  void *local_40;
  undefined4 local_38;
  int local_34;
  long *local_30;
  undefined4 local_28;
  
  if ((param_3 & 1) == 0) {
    FUN_00da8748(param_1);
  }
  else {
    iVar2 = (int)param_1[1];
    if (iVar2 != 0) {
      iVar3 = 1 - iVar2;
      piVar4 = (int *)(*param_1 + (long)iVar2 * 0x10 + -8);
      do {
        if ((*piVar4 == 9) &&
           (plVar5 = *(long **)(piVar4 + -2),
           ((*plVar5 == *param_2 && plVar5[1] == param_2[1]) &&
           (plVar5[2] == param_2[2] && plVar5[3] == param_2[3])) &&
           (int)plVar5[4] == (int)param_2[4])) {
          if (-iVar3 != iVar2) {
            return param_1;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + -4;
      } while (iVar3 != 1);
    }
    local_28 = 9;
    local_30 = param_2;
    FUN_00da77d0(&local_40,&local_30);
    iVar2 = (int)param_1[1];
    if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da8694 to 00da86a3 has its CatchHandler @ 00da8734 */
      FUN_00da893c(param_1,(long)iVar2,0,&local_40);
    }
    else {
      puVar1 = (undefined8 *)(*param_1 + (long)iVar2 * 0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = local_40;
      local_40 = (void *)0x0;
      *(undefined4 *)(puVar1 + 1) = local_38;
      iVar2 = *(int *)((long)puVar1 + 0xc);
      *(int *)((long)puVar1 + 0xc) = local_34;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      local_34 = iVar2;
    }
    local_38 = 0;
    if (local_34 != 0) {
      local_38 = 0;
      memset(local_40,0,(long)(local_34 << 2));
    }
    if (local_40 != (void *)0x0) {
      operator_delete__(local_40);
    }
  }
  return param_1;
}

