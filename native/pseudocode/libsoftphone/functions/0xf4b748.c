// rea decompile_all
// name: FUN_00f4b748
// address: 0xf4b748
// body: available
// range: 0xf4b748-0xf4b833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f4b748(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  
  lVar1 = *(long *)(param_1 + 0x78);
  if (lVar1 == -1) {
    plVar2 = (long *)FUN_00f4b834(param_1);
    pbVar5 = (byte *)*plVar2;
    lVar1 = plVar2[1];
    *(undefined8 *)(param_1 + 0x78) = 0;
    lVar1 = lVar1 - (long)pbVar5;
    if (lVar1 != 0) {
      lVar6 = 0;
      uVar7 = 1;
      if ((*pbVar5 & 1) != 0) goto LAB_00f4b7b4;
      do {
        pbVar5 = pbVar5 + lVar6 + 1;
        while( true ) {
          if ((*(int *)(param_1 + 0x80) == -1) || (uVar3 = FUN_00f23ba8(pbVar5), (uVar3 & 1) == 0))
          {
            lVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x30))
                              (*(long **)(param_1 + 0x28),pbVar5);
            *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + lVar4;
          }
          if ((ulong)((lVar1 >> 3) * -0x5555555555555555) <= uVar7) {
            return *(long *)(param_1 + 0x78);
          }
          pbVar5 = (byte *)*plVar2;
          uVar7 = uVar7 + 1;
          lVar6 = lVar6 + 0x18;
          if ((pbVar5[lVar6] & 1) == 0) break;
LAB_00f4b7b4:
          pbVar5 = *(byte **)(pbVar5 + lVar6 + 0x10);
        }
      } while( true );
    }
    lVar1 = 0;
  }
  return lVar1;
}

