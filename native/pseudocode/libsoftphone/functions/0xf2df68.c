// rea decompile_all
// name: FUN_00f2df68
// address: 0xf2df68
// body: available
// range: 0xf2df68-0xf2e08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2e08c to 0xf2dea0 FUN_00f2dea0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2df68(undefined8 *param_1)

{
  bool bVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  *param_1 = &PTR_FUN_013eb408;
  if ((*(char *)(param_1 + 7) != '\0') || (*(char *)((long)param_1 + 0x39) != '\0')) {
    plVar5 = (long *)param_1[2];
    while (plVar5 != param_1 + 3) {
      plVar3 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar3 = plVar5 + 2;
        bVar1 = *(long **)*plVar3 != plVar5;
        plVar5 = (long *)*plVar3;
        if (bVar1) {
          do {
            lVar4 = *plVar3;
            plVar3 = (long *)(lVar4 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*(long *)*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  FUN_00f2ecd4(param_1 + 2,param_1[3]);
  param_1[2] = param_1 + 3;
  param_1[3] = 0;
  param_1[4] = 0;
  if (*(char *)(param_1 + 0xc) != '\0') {
    plVar5 = (long *)param_1[9];
    plVar3 = (long *)param_1[10];
    if (plVar5 != plVar3) {
      do {
        if ((long *)*plVar5 != (long *)0x0) {
          (**(code **)(*(long *)*plVar5 + 8))();
          plVar3 = (long *)param_1[10];
        }
        plVar5 = plVar5 + 1;
      } while (plVar5 != plVar3);
    }
  }
  pvVar2 = (void *)param_1[9];
  param_1[8] = &PTR_FUN_013eb448;
  param_1[10] = pvVar2;
  if (pvVar2 != (void *)0x0) {
    param_1[10] = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_00f2dea0(param_1 + 1);
  return;
}

