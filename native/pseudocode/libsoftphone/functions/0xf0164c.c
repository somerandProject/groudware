// rea decompile_all
// name: FUN_00f0164c
// address: 0xf0164c
// body: available
// range: 0xf0164c-0xf0174b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0164c(short *param_1,int *param_2,int *param_3,int *param_4,undefined2 *param_5,
                 uint param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  
  if (0 < (int)param_6) {
    iVar3 = *param_3;
    iVar4 = param_3[1];
    iVar6 = *param_4;
    iVar10 = param_4[1];
    uVar9 = (ulong)param_6;
    do {
      lVar8 = (long)*param_1;
      iVar5 = (iVar6 + (int)((ulong)(*param_2 * lVar8) >> 0x10)) * 4;
      lVar7 = (long)iVar5;
      iVar6 = iVar10 + (int)((ulong)((short)((uint)-iVar3 >> 0xe) * lVar7) >> 0x10) +
              (((int)(lVar7 * (ulong)(-iVar3 & 0x3fff) >> 0x10) >> 0xd) + 1 >> 1);
      *param_4 = iVar6;
      iVar10 = (int)((ulong)((short)((uint)-iVar4 >> 0xe) * lVar7) >> 0x10) +
               (((int)(lVar7 * (ulong)(-iVar4 & 0x3fff) >> 0x10) >> 0xd) + 1 >> 1);
      iVar6 = iVar6 + (int)((ulong)(param_2[1] * lVar8) >> 0x10);
      *param_4 = iVar6;
      param_4[1] = iVar10;
      uVar1 = 0x8000;
      if (-0x20004000 < iVar5) {
        uVar1 = (short)(iVar5 + 0x3fffU >> 0xe);
      }
      uVar2 = 0x7fff;
      if (iVar5 < 0x1fffc001) {
        uVar2 = uVar1;
      }
      iVar10 = iVar10 + (int)((ulong)(param_2[2] * lVar8) >> 0x10);
      uVar9 = uVar9 - 1;
      param_4[1] = iVar10;
      *param_5 = uVar2;
      param_1 = param_1 + 1;
      param_5 = param_5 + 1;
    } while (uVar9 != 0);
  }
  return;
}

