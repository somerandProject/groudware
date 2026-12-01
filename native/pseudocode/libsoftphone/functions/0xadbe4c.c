// rea decompile_all
// name: FUN_00adbe4c
// address: 0xadbe4c
// body: available
// range: 0xadbe4c-0xadbf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xadbef4 to 0xac76c0 FUN_00ac76c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adbe4c(long param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  
  iVar4 = FUN_00805740((long *)(param_1 + 1000));
  if ((iVar4 != *(int *)(param_1 + 0x3f0)) &&
     (plVar5 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar4 * 0x18 + 0x10),
     plVar5 != (long *)0x0)) {
    iVar4 = FUN_00ae8314((long *)(param_1 + 0x410),plVar5[0x61] + 0x58);
    if ((iVar4 != *(int *)(param_1 + 0x418)) &&
       (lVar6 = *(long *)(*(long *)(param_1 + 0x410) + (long)iVar4 * 0x18 + 0x10), lVar6 != 0)) {
      dVar7 = (double)FUN_012374b4();
      dVar8 = *(double *)(lVar6 + 0x58);
      bVar1 = false;
      bVar2 = true;
      bVar3 = false;
      if (*(double *)(lVar6 + 0x60) != 0.0) {
        bVar1 = false;
        bVar2 = false;
        bVar3 = true;
        if (!NAN(dVar7) && !NAN(dVar8)) {
          bVar1 = dVar7 < dVar8;
          bVar2 = dVar7 == dVar8;
          bVar3 = false;
        }
      }
      if ((!bVar2 && bVar1 == bVar3) && (lVar6 = (**(code **)(*plVar5 + 0x188))(plVar5), lVar6 != 0)
         ) {
        FUN_00ac76c0();
        return;
      }
    }
  }
  return;
}

