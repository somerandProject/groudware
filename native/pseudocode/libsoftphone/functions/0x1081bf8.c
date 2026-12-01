// rea decompile_all
// name: FUN_01081bf8
// address: 0x1081bf8
// body: available
// range: 0x1081bf8-0x1081d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01081bf8(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  
  if (param_3 < 2) {
    iVar4 = *(int *)(&DAT_00314760 + (long)*(int *)(&DAT_00314660 + (long)(int)param_1 * 4) * 4) * 8
    ;
    if (iVar4 != (short)iVar4) {
      iVar4 = 0x7fff;
    }
    iVar1 = iVar4;
    if (iVar4 < -0x7fff) {
      iVar1 = -0x8000;
    }
    if (0x1d < (long)(int)param_1 - 0x20U) {
      iVar1 = -iVar4;
    }
  }
  else if (param_3 == 2) {
    iVar4 = *(int *)(&DAT_00314620 +
                    (long)*(int *)(&DAT_003145a0 + (long)((int)param_1 >> 1) * 4) * 4) * 8;
    if (iVar4 != (short)iVar4) {
      iVar4 = 0x7fff;
    }
    iVar1 = iVar4;
    if (iVar4 < -0x7fff) {
      iVar1 = -0x8000;
    }
    if (0xe < ((long)((ulong)param_1 << 0x20) >> 0x21) - 0x10U) {
      iVar1 = -iVar4;
    }
  }
  else {
    uVar2 = (int)param_1 >> 2;
    uVar3 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    iVar4 = *(int *)(&DAT_002d12bc + (long)*(int *)(&DAT_003147e8 + uVar3) * 4) * 8;
    iVar1 = -0x8000;
    if (uVar2 != 0xf && 3 < param_1) {
      iVar1 = 0x7fff;
    }
    if (iVar4 != (short)iVar4) {
      iVar4 = iVar1;
    }
    iVar1 = iVar4;
    if (iVar4 < -0x7fff) {
      iVar1 = -0x8000;
    }
    if (*(int *)(&DAT_00314560 + uVar3) != 0) {
      iVar1 = -iVar4;
    }
  }
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  uVar2 = (uint)(iVar1 * param_2) >> 0xf;
  if (iVar1 * param_2 < 0) {
    uVar2 = uVar2 | 0xffff0000;
  }
  if ((int)uVar2 < -0x7fff) {
    uVar2 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar2) {
    uVar2 = 0x7fff;
  }
  return uVar2;
}

