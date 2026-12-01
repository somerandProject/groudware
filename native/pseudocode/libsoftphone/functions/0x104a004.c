// rea decompile_all
// name: FUN_0104a004
// address: 0x104a004
// body: available
// range: 0x104a004-0x104a1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104a004(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 local_60;
  undefined8 local_58;
  
  local_58 = param_2[1];
  local_60 = *param_2;
  iVar19 = (int)local_58;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  iVar21 = iVar19 + 3;
  if (-1 < iVar19) {
    iVar21 = iVar19;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(int *)(param_1 + 0x1e) = (iVar21 >> 2) + 6;
  *(int *)((long)param_1 + 0xf4) = iVar21 >> 2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  FUN_01049ac8(param_1,&local_60);
  iVar21 = *(int *)(param_1 + 0x1e) + -1;
  if (iVar21 != 0) {
    uVar2 = *(int *)(param_1 + 0x1e) * 4;
    do {
      uVar18 = uVar2 - 4;
      uVar22 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
      uVar23 = -(ulong)(uVar2 - 3 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 - 3) << 2;
      uVar24 = -(ulong)(uVar2 - 2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 - 2) << 2;
      uVar1 = *(uint *)((long)param_1 + uVar22);
      uVar20 = -(ulong)(uVar2 - 1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 - 1) << 2;
      uVar2 = *(uint *)((long)param_1 + uVar23);
      uVar3 = *(uint *)((long)param_1 + uVar24);
      iVar21 = iVar21 + -1;
      uVar4 = *(uint *)((long)param_1 + uVar20);
      bVar8 = (&DAT_00301958)[(ulong)(uVar2 >> 8) & 0xff];
      bVar9 = (&DAT_00301958)[(ulong)uVar2 & 0xff];
      bVar10 = (&DAT_00301958)[(ulong)uVar3 & 0xff];
      uVar5 = *(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[uVar2 >> 0x18] * 4);
      uVar2 = *(uint *)(&DAT_00301e58 +
                       (ulong)(byte)(&DAT_00301958)[(ulong)(uVar2 >> 0x10) & 0xff] * 4);
      bVar11 = (&DAT_00301958)[uVar3 >> 0x18];
      bVar12 = (&DAT_00301958)[(ulong)(uVar3 >> 0x10) & 0xff];
      bVar13 = (&DAT_00301958)[uVar4 >> 0x18];
      bVar14 = (&DAT_00301958)[(ulong)(uVar4 >> 0x10) & 0xff];
      *(uint *)((long)param_1 + uVar22) =
           *(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[uVar1 >> 0x18] * 4) ^
           (*(uint *)(&DAT_00301e58 +
                     (ulong)(byte)(&DAT_00301958)[(ulong)(uVar1 >> 0x10) & 0xff] * 4) >> 8 |
           *(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[(ulong)(uVar1 >> 0x10) & 0xff] * 4
                    ) << 0x18) ^
           (*(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[(ulong)(uVar1 >> 8) & 0xff] * 4)
            >> 0x10 |
           *(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[(ulong)(uVar1 >> 8) & 0xff] * 4)
           << 0x10) ^
           (*(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[(ulong)uVar1 & 0xff] * 4) >> 0x18
           | *(uint *)(&DAT_00301e58 + (ulong)(byte)(&DAT_00301958)[(ulong)uVar1 & 0xff] * 4) << 8);
      bVar15 = (&DAT_00301958)[(ulong)(uVar3 >> 8) & 0xff];
      bVar16 = (&DAT_00301958)[(ulong)(uVar4 >> 8) & 0xff];
      bVar17 = (&DAT_00301958)[(ulong)uVar4 & 0xff];
      uVar1 = *(uint *)(&DAT_00301e58 + (ulong)bVar10 * 4);
      uVar3 = *(uint *)(&DAT_00301e58 + (ulong)bVar11 * 4);
      uVar4 = *(uint *)(&DAT_00301e58 + (ulong)bVar12 * 4);
      uVar6 = *(uint *)(&DAT_00301e58 + (ulong)bVar13 * 4);
      uVar7 = *(uint *)(&DAT_00301e58 + (ulong)bVar14 * 4);
      *(uint *)((long)param_1 + uVar23) =
           uVar5 ^ (uVar2 >> 8 | uVar2 << 0x18) ^
           (*(uint *)(&DAT_00301e58 + (ulong)bVar8 * 4) >> 0x10 |
           *(uint *)(&DAT_00301e58 + (ulong)bVar8 * 4) << 0x10) ^
           (*(uint *)(&DAT_00301e58 + (ulong)bVar9 * 4) >> 0x18 |
           *(uint *)(&DAT_00301e58 + (ulong)bVar9 * 4) << 8);
      uVar2 = *(uint *)(&DAT_00301e58 + (ulong)bVar16 * 4);
      uVar5 = *(uint *)(&DAT_00301e58 + (ulong)bVar17 * 4);
      *(uint *)((long)param_1 + uVar24) =
           uVar3 ^ (uVar4 >> 8 | uVar4 << 0x18) ^
           (*(uint *)(&DAT_00301e58 + (ulong)bVar15 * 4) >> 0x10 |
           *(uint *)(&DAT_00301e58 + (ulong)bVar15 * 4) << 0x10) ^ (uVar1 >> 0x18 | uVar1 << 8);
      *(uint *)((long)param_1 + uVar20) =
           uVar6 ^ (uVar7 >> 8 | uVar7 << 0x18) ^ (uVar2 >> 0x10 | uVar2 << 0x10) ^
           (uVar5 >> 0x18 | uVar5 << 8);
      uVar2 = uVar18;
    } while (iVar21 != 0);
  }
  return;
}

