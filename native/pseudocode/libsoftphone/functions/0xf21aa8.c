// rea decompile_all
// name: FUN_00f21aa8
// address: 0xf21aa8
// body: available
// range: 0xf21aa8-0xf21bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f21aa8(long param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar3 = *param_2;
  uVar4 = (param_2[1] - lVar3 >> 3) * -0x5555555555555555;
  if ((int)uVar4 < 1) {
    return;
  }
  uVar7 = 0;
  plVar1 = (long *)(param_1 + 0x28);
  do {
    pbVar5 = (byte *)(lVar3 + uVar7 * 0x18);
    if ((*pbVar5 & 1) == 0) {
      pbVar5 = pbVar5 + 1;
      plVar6 = (long *)*plVar1;
      if (plVar6 == (long *)0x0) goto LAB_00f21b7c;
LAB_00f21b38:
      plVar8 = plVar1;
      do {
        uVar2 = FUN_00f78698(param_1 + 0x38,plVar6[4],pbVar5);
        lVar3 = 8;
        if ((uVar2 & 1) == 0) {
          lVar3 = 0;
          plVar8 = plVar6;
        }
        plVar6 = *(long **)((long)plVar6 + lVar3);
      } while (plVar6 != (long *)0x0);
      if ((plVar8 == plVar1) ||
         (uVar2 = FUN_00f78698(param_1 + 0x38,pbVar5,plVar8[4]), (uVar2 & 1) != 0))
      goto LAB_00f21b7c;
    }
    else {
      pbVar5 = *(byte **)(lVar3 + uVar7 * 0x18 + 0x10);
      plVar6 = (long *)*plVar1;
      if (plVar6 != (long *)0x0) goto LAB_00f21b38;
LAB_00f21b7c:
      pbVar5 = (byte *)(*param_2 + uVar7 * 0x18);
      if ((*pbVar5 & 1) == 0) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        pbVar5 = *(byte **)(*param_2 + uVar7 * 0x18 + 0x10);
      }
      FUN_00f1f448(param_1,pbVar5);
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == (uVar4 & 0xffffffff)) {
      return;
    }
    lVar3 = *param_2;
  } while( true );
}

