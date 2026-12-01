// rea decompile_all
// name: FUN_0109cbec
// address: 0x109cbec
// body: available
// range: 0x109cbec-0x109cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109cbec(long *param_1,long *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  uVar7 = param_3 + 0x1f;
  if (-1 < (int)param_3) {
    uVar7 = param_3;
  }
  if (0x3e < param_3 + 0x1f) {
    iVar3 = (int)param_2[1];
    iVar2 = (int)uVar7 >> 5;
    if (iVar3 <= iVar2) {
      if (iVar3 != 0) {
        memset((void *)*param_2,0,(long)iVar3 << 2);
      }
      lVar8 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = lVar8;
      return;
    }
    lVar8 = *param_2;
    uVar6 = 0;
    do {
      lVar9 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(lVar8 + lVar9) = *(undefined4 *)(lVar8 + (long)iVar2 * 4 + lVar9);
    } while (iVar2 + (int)uVar6 != (int)param_2[1]);
    if ((int)uVar6 != (int)param_2[1]) {
      lVar8 = *param_2;
      uVar6 = uVar6 & 0xffffffff;
      do {
        *(undefined4 *)(lVar8 + uVar6 * 4) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_2 + 1));
    }
  }
  param_3 = (int)param_3 % 0x20;
  if (param_3 != 0) {
    puVar5 = (uint *)*param_2;
    uVar7 = *puVar5 << (ulong)(param_3 & 0x1f);
    *puVar5 = uVar7;
    if ((int)param_2[1] != 1) {
      lVar8 = 0;
      do {
        puVar1 = puVar5 + lVar8;
        uVar4 = uVar7 | puVar1[1] >> (ulong)(0x20 - param_3 & 0x1f);
        uVar7 = puVar1[1] << (ulong)(param_3 & 0x1f);
        *puVar1 = uVar4;
        puVar1[1] = uVar7;
        uVar6 = lVar8 + 2;
        lVar8 = lVar8 + 1;
      } while (uVar6 != *(uint *)(param_2 + 1));
    }
  }
  lVar8 = param_2[1];
  *param_1 = *param_2;
  *(int *)(param_1 + 1) = (int)lVar8;
  return;
}

