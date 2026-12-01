// rea decompile_all
// name: FUN_01238774
// address: 0x1238774
// body: available
// range: 0x1238774-0x1238f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01238774(undefined8 *param_1,char *param_2,ulong *param_3,short param_4)

{
  short *psVar1;
  bool bVar2;
  short *psVar3;
  undefined8 uVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  char *pcVar8;
  short sVar9;
  short sVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar15;
  ulong uVar14;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar21;
  ulong uVar20;
  ulong uVar23;
  ulong uVar22;
  short local_d4 [2];
  ushort auStack_d0 [56];
  ushort *local_60;
  int local_58;
  undefined *local_50;
  int local_48;
  
  psVar3 = (short *)*param_1;
  if (psVar3 == (short *)0x0) {
    *param_2 = '|';
    return 1;
  }
  lVar11 = 0;
  do {
    psVar1 = (short *)((long)param_3 + lVar11);
    if (*psVar1 != 8) break;
    bVar2 = lVar11 != 0x27e;
    lVar11 = lVar11 + 2;
  } while (bVar2);
  local_d4[0] = param_4;
  if (*psVar1 == 8) {
    FUN_0124daa4(*(undefined8 *)(psVar3 + 4),1);
    lVar11 = (long)param_4;
    psVar3[2] = 0;
    psVar3[0] = 3;
    psVar3[1] = 0;
    local_50 = (&PTR_DAT_0141d7b0)[lVar11];
    local_60 = auStack_d0;
    local_58 = (int)*(short *)(&DAT_00323f9e + lVar11 * 2);
    local_48 = local_58;
    FUN_009e3e18(&local_60,&local_50);
    sVar9 = 0;
    sVar10 = param_4;
  }
  else {
    uVar12 = *param_3 & 0xfffffffffffffffc;
    uVar13 = CONCAT44((int)(uVar12 >> 0x20),CONCAT22((short)(*param_3 >> 0x10),(short)uVar12)) &
             0xfffffffffffcffff;
    uVar14 = param_3[1] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[1] >> 0x10),(short)uVar14)) &
             0xfffffffffffcffff;
    uVar16 = param_3[2] & 0xfffffffffffffffc;
    uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_3[2] >> 0x10),(short)uVar16)) &
             0xfffffffffffcffff;
    uVar18 = param_3[3] & 0xfffffffffffffffc;
    uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_3[3] >> 0x10),(short)uVar18)) &
             0xfffffffffffcffff;
    param_3[1] = CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
                 0xfffcfffcffffffff;
    *param_3 = CONCAT26((short)(uVar13 >> 0x30),CONCAT24((short)(uVar12 >> 0x20),(int)uVar13)) &
               0xfffcfffcffffffff;
    param_3[3] = CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
                 0xfffcfffcffffffff;
    param_3[2] = CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
                 0xfffcfffcffffffff;
    uVar17 = param_3[4] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[4] >> 0x10),(short)uVar17)) &
             0xfffffffffffcffff;
    uVar19 = param_3[5] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[5] >> 0x10),(short)uVar19)) &
             0xfffffffffffcffff;
    uVar20 = param_3[6] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[6] >> 0x10),(short)uVar20)) &
             0xfffffffffffcffff;
    uVar22 = param_3[7] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[7] >> 0x10),(short)uVar22)) &
             0xfffffffffffcffff;
    uVar12 = param_3[0xc] & 0xfffffffffffffffc;
    uVar13 = CONCAT44((int)(uVar12 >> 0x20),CONCAT22((short)(param_3[0xc] >> 0x10),(short)uVar12)) &
             0xfffffffffffcffff;
    uVar14 = param_3[0xd] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0xd] >> 0x10),(short)uVar14)) &
             0xfffffffffffcffff;
    param_3[5] = CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
                 0xfffcfffcffffffff;
    param_3[4] = CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
                 0xfffcfffcffffffff;
    param_3[7] = CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
                 0xfffcfffcffffffff;
    param_3[6] = CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
                 0xfffcfffcffffffff;
    uVar17 = param_3[0xe] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0xe] >> 0x10),(short)uVar17)) &
             0xfffffffffffcffff;
    uVar19 = param_3[0xf] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0xf] >> 0x10),(short)uVar19)) &
             0xfffffffffffcffff;
    param_3[0xd] = CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
                   0xfffcfffcffffffff;
    param_3[0xc] = CONCAT26((short)(uVar13 >> 0x30),CONCAT24((short)(uVar12 >> 0x20),(int)uVar13)) &
                   0xfffcfffcffffffff;
    param_3[0xf] = CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
                   0xfffcfffcffffffff;
    param_3[0xe] = CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
                   0xfffcfffcffffffff;
    uVar17 = param_3[0x10] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x10] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x11] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x11] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x12] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x12] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x13] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x13] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar12 = param_3[0x14] & 0xfffffffffffffffc;
    uVar13 = CONCAT44((int)(uVar12 >> 0x20),CONCAT22((short)(param_3[0x14] >> 0x10),(short)uVar12))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x15] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x15] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x11] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x10] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x13] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x12] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x16] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x16] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x17] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x17] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x15] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x14] =
         CONCAT26((short)(uVar13 >> 0x30),CONCAT24((short)(uVar12 >> 0x20),(int)uVar13)) &
         0xfffcfffcffffffff;
    param_3[0x17] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x16] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x18] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x18] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x19] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x19] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x1a] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x1a] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x1b] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x1b] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar12 = param_3[0x1c] & 0xfffffffffffffffc;
    uVar13 = CONCAT44((int)(uVar12 >> 0x20),CONCAT22((short)(param_3[0x1c] >> 0x10),(short)uVar12))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x1d] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x1d] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x19] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x18] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x1b] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x1a] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x1e] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x1e] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x1f] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x1f] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x1d] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x1c] =
         CONCAT26((short)(uVar13 >> 0x30),CONCAT24((short)(uVar12 >> 0x20),(int)uVar13)) &
         0xfffcfffcffffffff;
    param_3[0x1f] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x1e] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x20] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x20] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x21] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x21] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x22] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x22] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x23] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x23] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar13 = param_3[0x24] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[0x24] >> 0x10),(short)uVar13))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x25] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x25] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x21] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x20] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x23] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x22] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x26] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x26] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x27] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x27] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x25] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x24] =
         CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
         0xfffcfffcffffffff;
    param_3[0x27] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x26] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x28] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x28] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x29] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x29] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x2a] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x2a] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x2b] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x2b] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar13 = param_3[0x2c] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[0x2c] >> 0x10),(short)uVar13))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x2d] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x2d] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x29] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x28] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x2b] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x2a] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x2e] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x2e] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar18 = param_3[0x2f] & 0xfffffffffffffffc;
    uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_3[0x2f] >> 0x10),(short)uVar18))
             & 0xfffffffffffcffff;
    param_3[0x2d] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x2c] =
         CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
         0xfffcfffcffffffff;
    param_3[0x2f] =
         CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
         0xfffcfffcffffffff;
    param_3[0x2e] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x30] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x30] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x31] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x31] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x32] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x32] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x33] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x33] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar13 = param_3[0x34] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[0x34] >> 0x10),(short)uVar13))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x35] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x35] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x31] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x30] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x33] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x32] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x36] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x36] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x37] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x37] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x35] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x34] =
         CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
         0xfffcfffcffffffff;
    param_3[0x37] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x36] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x38] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x38] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x39] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x39] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x3a] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x3a] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x3b] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x3b] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar13 = param_3[0x3c] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[0x3c] >> 0x10),(short)uVar13))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x3d] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x3d] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x39] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x38] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x3b] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x3a] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x3e] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x3e] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x3f] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x3f] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x3d] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x3c] =
         CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
         0xfffcfffcffffffff;
    param_3[0x3f] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x3e] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x40] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x40] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x41] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x41] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    uVar20 = param_3[0x42] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x42] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x43] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x43] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar13 = param_3[0x44] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[0x44] >> 0x10),(short)uVar13))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x45] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x45] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x41] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x40] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x43] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x42] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x46] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x46] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x47] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x47] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x45] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x44] =
         CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
         0xfffcfffcffffffff;
    param_3[0x47] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x46] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    uVar13 = param_3[8] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[8] >> 0x10),(short)uVar13)) &
             0xfffffffffffcffff;
    uVar14 = param_3[9] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[9] >> 0x10),(short)uVar14)) &
             0xfffffffffffcffff;
    uVar20 = param_3[10] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[10] >> 0x10),(short)uVar20)) &
             0xfffffffffffcffff;
    uVar22 = param_3[0xb] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0xb] >> 0x10),(short)uVar22)) &
             0xfffffffffffcffff;
    uVar17 = param_3[0x48] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x48] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x49] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x49] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[9] = CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
                 0xfffcfffcffffffff;
    param_3[8] = CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
                 0xfffcfffcffffffff;
    param_3[0xb] = CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
                   0xfffcfffcffffffff;
    param_3[10] = CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
                  0xfffcfffcffffffff;
    uVar20 = param_3[0x4a] & 0xfffffffffffffffc;
    uVar21 = CONCAT44((int)(uVar20 >> 0x20),CONCAT22((short)(param_3[0x4a] >> 0x10),(short)uVar20))
             & 0xfffffffffffcffff;
    uVar22 = param_3[0x4b] & 0xfffffffffffffffc;
    uVar23 = CONCAT44((int)(uVar22 >> 0x20),CONCAT22((short)(param_3[0x4b] >> 0x10),(short)uVar22))
             & 0xfffffffffffcffff;
    uVar13 = param_3[0x4c] & 0xfffffffffffffffc;
    uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_3[0x4c] >> 0x10),(short)uVar13))
             & 0xfffffffffffcffff;
    uVar14 = param_3[0x4d] & 0xfffffffffffffffc;
    uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_3[0x4d] >> 0x10),(short)uVar14))
             & 0xfffffffffffcffff;
    param_3[0x49] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x48] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    param_3[0x4b] =
         CONCAT26((short)(uVar23 >> 0x30),CONCAT24((short)(uVar22 >> 0x20),(int)uVar23)) &
         0xfffcfffcffffffff;
    param_3[0x4a] =
         CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar20 >> 0x20),(int)uVar21)) &
         0xfffcfffcffffffff;
    uVar17 = param_3[0x4e] & 0xfffffffffffffffc;
    uVar16 = CONCAT44((int)(uVar17 >> 0x20),CONCAT22((short)(param_3[0x4e] >> 0x10),(short)uVar17))
             & 0xfffffffffffcffff;
    uVar19 = param_3[0x4f] & 0xfffffffffffffffc;
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),CONCAT22((short)(param_3[0x4f] >> 0x10),(short)uVar19))
             & 0xfffffffffffcffff;
    param_3[0x4d] =
         CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
         0xfffcfffcffffffff;
    param_3[0x4c] =
         CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
         0xfffcfffcffffffff;
    param_3[0x4f] =
         CONCAT26((short)(uVar18 >> 0x30),CONCAT24((short)(uVar19 >> 0x20),(int)uVar18)) &
         0xfffcfffcffffffff;
    param_3[0x4e] =
         CONCAT26((short)(uVar16 >> 0x30),CONCAT24((short)(uVar17 >> 0x20),(int)uVar16)) &
         0xfffcfffcffffffff;
    FUN_01248f9c(local_d4,param_3,auStack_d0,*(undefined8 *)(psVar3 + 4));
    if (local_d4[0] == 9) {
      sVar10 = *psVar3 + -1;
      *psVar3 = sVar10;
      if (psVar3[2] == 0) {
        sVar6 = 3;
        sVar9 = 1;
LAB_01238a1c:
        sVar10 = 9;
        goto LAB_01238a20;
      }
      if ((psVar3[1] < 1) || (sVar10 < 3)) {
        if (sVar10 == 0) {
          sVar6 = 8;
          sVar9 = 2;
          goto LAB_01238a1c;
        }
        sVar10 = 0xf;
        sVar9 = 3;
        local_d4[0] = 0xf;
      }
      else {
        sVar9 = 2;
        sVar10 = 9;
        psVar3[1] = psVar3[1] + -1;
      }
    }
    else {
      sVar6 = 8;
      sVar9 = 0;
      sVar10 = local_d4[0];
LAB_01238a20:
      *psVar3 = sVar6;
    }
    lVar11 = (long)sVar10;
    psVar3[2] = sVar9;
  }
  if (2 < lVar11 - 0xbU) {
    memset(param_2,0,(ulong)(byte)(&DAT_002cf650)[lVar11]);
  }
  uVar4 = 1;
  switch(sVar10) {
  case 0:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '\x04';
    psVar3 = &DAT_0032403c;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x85);
    uVar4 = 0x12;
    cVar5 = *pcVar8 << 3;
    break;
  case 1:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '\f';
    psVar3 = &DAT_0032424c;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0xb2);
    uVar4 = 0x18;
    cVar5 = *pcVar8 << 6;
    break;
  case 2:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '\x14';
    psVar3 = &DAT_00324510;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0xfe);
    uVar4 = 0x21;
    cVar5 = *pcVar8 << 2;
    break;
  case 3:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '\x1c';
    psVar3 = &DAT_00324904;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x11e);
    uVar4 = 0x25;
    cVar5 = *pcVar8 << 2;
    break;
  case 4:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '$';
    psVar3 = &DAT_00324d78;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x13e);
    uVar4 = 0x29;
    cVar5 = *pcVar8 << 2;
    break;
  case 5:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = ',';
    psVar3 = &DAT_0032526c;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x16e);
    uVar4 = 0x2f;
    cVar5 = *pcVar8 << 2;
    break;
  case 6:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '4';
    psVar3 = &DAT_00325820;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x18e);
    uVar4 = 0x33;
    cVar5 = *pcVar8 << 2;
    break;
  case 7:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = '<';
    psVar3 = &DAT_00325e54;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x1ce);
    uVar4 = 0x3b;
    cVar5 = *pcVar8 << 2;
    break;
  case 8:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = 'D';
    psVar3 = &DAT_00326588;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x1de);
    uVar4 = 0x3d;
    cVar5 = *pcVar8 << 2;
    break;
  case 9:
    uVar7 = 1;
    pcVar8 = param_2 + 1;
    *param_2 = 'L';
    psVar3 = &DAT_00323fb0;
    do {
      if ((psVar3[1] & auStack_d0[*psVar3]) != 0) {
        *pcVar8 = *pcVar8 + '\x01';
      }
      if ((uVar7 & 7) == 0) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        *pcVar8 = *pcVar8 << 1;
      }
      uVar7 = uVar7 + 1;
      psVar3 = psVar3 + 2;
    } while (uVar7 != 0x24);
    cVar5 = *pcVar8;
    if (sVar9 == 2) {
      cVar5 = cVar5 + '\x01';
      *pcVar8 = cVar5;
    }
    cVar5 = (char)param_4 + cVar5 * '\x10';
    uVar4 = 6;
    break;
  default:
    goto switchD_01238a74_caseD_a;
  case 0xf:
    cVar5 = '|';
    uVar4 = 1;
    pcVar8 = param_2;
  }
  *pcVar8 = cVar5;
switchD_01238a74_caseD_a:
  return uVar4;
}

