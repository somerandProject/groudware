// rea decompile_all
// name: FUN_00a0ff74
// address: 0xa0ff74
// body: available
// range: 0xa0ff74-0xa1013b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a0ff74(long *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  bool bVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long *local_38;
  
  pvVar5 = (void *)param_1[0x171];
  param_1[0x171] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00e4b13c(pvVar5);
    operator_delete(pvVar5);
  }
  plVar3 = (long *)param_1[0x146];
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,0);
  }
  if ((int)param_1[0x173] != 0) {
    lVar7 = (long)(int)param_1[0x173] * 0x18;
    plVar3 = (long *)(param_1[0x172] + 0x10);
    do {
      local_38 = (long *)*plVar3;
      lVar6 = param_1[7];
      if (local_38 != (long *)0x0) {
        FUN_013a0a00(1,(long)local_38 + 0xc);
      }
                    /* try { // try from 00a10008 to 00a10013 has its CatchHandler @ 00a1013c */
      FUN_00afc5a0(lVar6 + 0x7a8,&local_38,0);
      plVar1 = local_38;
      if ((local_38 != (long *)0x0) &&
         (iVar2 = FUN_013a0a00(0xffffffff,(long)local_38 + 0xc), iVar2 == 1)) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
      lVar7 = lVar7 + -0x18;
      plVar3 = plVar3 + 3;
    } while (lVar7 != 0);
  }
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x17b) = 0;
  if (param_1[0x15c] == 0) {
    FUN_00a0a8d8(param_1);
LAB_00a10090:
    bVar4 = false;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    if (1 < iVar2 - 4U) {
      if (iVar2 != 3) {
        if (iVar2 == 6) {
          return true;
        }
        goto LAB_00a10090;
      }
      iVar2 = (**(code **)(*(long *)**(undefined8 **)(param_1[0x15c] + 0x90) + 0x30))();
      if ((iVar2 != 2) &&
         (iVar2 = (**(code **)(*(long *)**(undefined8 **)(param_1[0x15c] + 0x90) + 0x30))(),
         iVar2 != 1)) {
        iVar2 = (**(code **)(*(long *)**(undefined8 **)(param_1[0x15c] + 0x90) + 0x30))();
        return iVar2 == 3;
      }
    }
    bVar4 = true;
    FUN_00a0f1bc(param_1,1);
    (**(code **)(*(long *)**(undefined8 **)(param_1[0x15c] + 0x90) + 0x78))();
  }
  return bVar4;
}

