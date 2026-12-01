// rea decompile_all
// name: FUN_009054d8
// address: 0x9054d8
// body: available
// range: 0x9054d8-0x9055bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009054d8(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  
  iVar3 = FUN_00906778();
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      plVar6 = (long *)FUN_00906a28(param_1,param_2,iVar3);
      uVar5 = (**(code **)(*plVar6 + 0xa0))();
      uVar1 = *(uint *)(param_3 + 1);
      if ((int)uVar1 < 1) {
        uVar7 = 0;
        if (uVar1 != 0) goto LAB_00905594;
      }
      else {
        uVar7 = 0;
        uVar8 = uVar1;
        do {
          uVar2 = uVar8 >> 1;
          if (*(uint *)(*param_3 + (long)(int)(uVar2 + uVar7) * 4) < uVar5) {
            uVar7 = uVar2 + uVar7 + 1;
            uVar2 = uVar8 + ~uVar2;
          }
          uVar8 = uVar2;
        } while (0 < (int)uVar2);
        if (uVar7 != uVar1) {
LAB_00905594:
          if (*(uint *)(*param_3 + (long)(int)uVar7 * 4) == uVar5) {
            return 1;
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = FUN_00906778(param_1,param_2);
    } while (iVar3 < iVar4);
  }
  return 0;
}

