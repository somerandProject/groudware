// rea decompile_all
// name: FUN_00c2cd64
// address: 0xc2cd64
// body: available
// range: 0xc2cd64-0xc2ce07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c2cd64(long *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  lVar5 = *param_2;
  *param_2 = 0;
  iVar2 = (int)param_1[1];
  if (uVar1 == 0) {
    iVar6 = iVar2;
    if (iVar2 < 2) {
      iVar6 = 1;
    }
    iVar6 = iVar6 + -1;
  }
  else {
    iVar6 = iVar2 - uVar1;
    if (iVar2 < (int)uVar1) {
LAB_00c2cd84:
      iVar6 = iVar2;
    }
    else {
      uVar7 = uVar1;
      do {
        uVar8 = (long)(int)uVar7 - 1;
        bVar3 = *(byte *)(lVar5 + uVar8);
        bVar4 = *(byte *)(*param_1 + (long)(int)uVar8 + (long)iVar6);
        uVar7 = bVar4 | 0x20;
        uVar9 = bVar3 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar7 = (uint)bVar4;
        }
        if (0x19 < bVar3 - 0x41) {
          uVar9 = (uint)bVar3;
        }
        if (uVar7 != uVar9) {
          if (iVar6 == 0) goto LAB_00c2cd84;
          iVar6 = iVar6 + -1;
          uVar8 = (ulong)uVar1;
        }
        uVar7 = (uint)uVar8;
      } while (uVar7 != 0);
    }
  }
  return iVar6 != iVar2;
}

