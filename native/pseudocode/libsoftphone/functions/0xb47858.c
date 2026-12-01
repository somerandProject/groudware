// rea decompile_all
// name: FUN_00b47858
// address: 0xb47858
// body: available
// range: 0xb47858-0xb47a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b47858(long param_1,byte *param_2,int param_3,undefined8 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 uVar13;
  int iVar14;
  
  if ((param_1 != 0) && (3 < param_3)) {
    iVar14 = 0;
    uVar10 = (uint)*param_2;
    do {
      bVar3 = param_2[1];
      bVar4 = param_2[2];
      if (((((~bVar4 & 0xc) != 0) && ((bVar4 & 0xf0) != 0xf0)) && ((bVar3 & 6) == 2)) &&
         (uVar11 = (uint)bVar3 << 0x10, 0x7fe < (uVar11 | uVar10 << 0x18) >> 0x15)) {
        uVar10 = (bVar3 >> 3 ^ 0xffffffff) & 1;
        if ((uVar11 & 0x100000) == 0) {
          uVar10 = 1;
        }
        uVar12 = (ulong)(bVar4 >> 2) & 3;
        uVar11 = uVar10 + ((uVar11 & 0x100000) >> 0x14 ^ 1);
        uVar6 = *(ushort *)(&DAT_002d47b6 + uVar12 * 2);
        bVar5 = param_2[3];
        *(uint *)(param_1 + 0x474) = uVar10;
        *(uint *)(param_1 + 0x428) = ~(uint)bVar3 & 1;
        uVar7 = (uint)(uVar6 >> (ulong)uVar11);
        uVar8 = (uint)(bVar5 >> 6);
        *(uint *)(param_1 + 0x430) = uVar11 * 3 + (int)uVar12;
        uVar13 = 1;
        if (uVar8 != 3) {
          uVar13 = 2;
        }
        *(uint *)(param_1 + 0x42c) = uVar7;
        *(uint *)(param_1 + 0x46c) = uVar8;
        *(uint *)(param_1 + 0x470) = bVar5 >> 4 & 3;
        *(undefined4 *)(param_1 + 0x468) = uVar13;
        if (bVar4 < 0x10) {
          *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
          return 0;
        }
        uVar7 = uVar7 << (ulong)uVar10;
        uVar11 = 0;
        if (uVar7 != 0) {
          uVar11 = ((uint)*(ushort *)
                           (&UNK_002d47bc + ((ulong)(bVar4 >> 3) & 0x1e) + (ulong)uVar10 * 0x1e) *
                   0x23280) / uVar7;
        }
        *(uint *)(param_1 + 0x434) =
             (uint)*(ushort *)(&UNK_002d47bc + ((ulong)(bVar4 >> 3) & 0x1e) + (ulong)uVar10 * 0x1e)
             * 1000;
        uVar11 = uVar11 + (bVar4 >> 1 & 1);
        *(uint *)(param_1 + 0x41c) = uVar11;
        *(uint *)(param_1 + 0x420) = uVar11;
        if (uVar11 == 0) {
          return 0;
        }
        uVar10 = param_3 + iVar14;
        if ((int)uVar10 < (int)uVar11) {
          return 0;
        }
        if (uVar10 <= uVar11) {
          uVar11 = uVar10;
        }
        iVar9 = FUN_00b47d44(param_1,param_4,param_2,uVar11);
        iVar14 = *(int *)(param_1 + 0x41c) - iVar14;
        *(int *)(param_1 + 0x41c) = iVar14;
        if (param_5 == (undefined4 *)0x0) {
          return iVar14;
        }
        uVar13 = *(undefined4 *)(param_1 + 0x468);
        if (iVar9 < 0) {
          iVar9 = -1;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x420);
        *param_5 = *(undefined4 *)(param_1 + 0x42c);
        uVar2 = *(undefined4 *)(param_1 + 0x434);
        param_5[1] = uVar13;
        param_5[2] = iVar9;
        param_5[3] = uVar1;
        param_5[4] = uVar2;
        return iVar14;
      }
      iVar14 = iVar14 + -1;
      param_2 = param_2 + 1;
      uVar10 = (uint)bVar3;
    } while (param_3 + iVar14 != 3);
  }
  return 0;
}

