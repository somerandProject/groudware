// rea decompile_all
// name: FUN_00ac503c
// address: 0xac503c
// body: available
// range: 0xac503c-0xac514b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ac503c(long param_1,long *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  char *local_70;
  undefined4 local_68;
  
  if ((int)param_2[1] != 0) {
    lVar4 = *param_2;
    lVar6 = (long)(int)param_2[1] << 4;
    do {
      plVar5 = *(long **)(param_1 + 0x18);
      iVar2 = FUN_00ac8944(plVar5,lVar4);
      lVar3 = *plVar5 + (long)iVar2 * 0x50;
      piVar1 = (int *)(lVar3 + 0x10);
      if ((iVar2 != (int)plVar5[1]) && (*piVar1 == 1)) {
        plVar5 = (long *)FUN_00906d14(*(long *)(param_1 + 0x28) + 0x358,lVar3 + 0x18);
        if (plVar5 == (long *)0x0) {
          local_70 = "Cancelling reported call that is not in the repo yet\n";
          local_68 = 0x35;
          FUN_00c30fe4(&local_70);
        }
        else if (param_3 == 1) {
          (**(code **)(*plVar5 + 0x2c0))();
        }
        else if (param_3 == 0) {
          (**(code **)(*plVar5 + 0x2b8))();
        }
        *piVar1 = 4;
      }
      lVar4 = lVar4 + 0x10;
      lVar6 = lVar6 + -0x10;
    } while (lVar6 != 0);
  }
  return 1;
}

