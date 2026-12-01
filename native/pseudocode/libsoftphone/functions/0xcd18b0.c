// rea decompile_all
// name: FUN_00cd18b0
// address: 0xcd18b0
// body: available
// range: 0xcd18b0-0xcd19cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cd18b0(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  int iVar7;
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  int local_38;
  
  iVar2 = (int)param_1[1];
  iVar7 = *(int *)(param_2 + 1);
  if (iVar2 < iVar7) {
    if (*(int *)((long)param_1 + 0xc) < iVar7) {
      local_40 = *param_2;
      *param_2 = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      local_38 = iVar7;
      FUN_00cd1c08(param_1,&local_40);
    }
    else {
      local_50 = *param_2;
      *param_2 = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      local_48 = iVar7;
      FUN_00cd19d0(param_1,&local_50);
    }
  }
  else {
    uVar3 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    iVar1 = iVar7;
    if (iVar2 <= iVar7) {
      iVar1 = iVar2;
    }
    FUN_00cd1ac8(*param_1,uVar3,iVar1);
    iVar2 = (int)param_1[1];
    if (iVar2 != iVar7) {
      iVar7 = iVar7 - iVar2;
      while( true ) {
        iVar7 = iVar7 + 1;
        plVar5 = (long *)(*param_1 + ((long)iVar2 + -1) * 0x18);
        *(int *)(param_1 + 1) = (int)((long)iVar2 + -1);
        FUN_0121c4d4(plVar5 + 1);
        lVar4 = *plVar5;
        if (*(int *)(lVar4 + -4) != 0) {
          pvVar6 = (void *)(lVar4 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar2 == 1) {
            operator_delete__(pvVar6);
          }
        }
        if (iVar7 == 0) break;
        iVar2 = (int)param_1[1];
      }
    }
  }
  return param_1;
}

