// rea decompile_all
// name: FUN_01238354
// address: 0x1238354
// body: available
// range: 0x1238354-0x123867b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01238354(undefined8 *param_1,ulong *param_2,byte *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  ushort uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar11;
  ulong uVar10;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar17;
  ulong uVar16;
  ulong uVar19;
  ulong uVar18;
  byte local_b8 [4];
  undefined1 auStack_b4 [112];
  undefined4 local_44 [5];
  undefined1 auStack_28 [4];
  ushort local_24 [2];
  
  psVar6 = (short *)*param_1;
  if (psVar6 == (short *)0x0) {
    memset(param_2,0,0x280);
    return 0;
  }
  local_24[0] = 0;
  local_44[0] = 0;
  if (param_4 < 2) {
    *param_3 = *param_3 & ((byte)(param_4 << 2) ^ 0xff);
    uVar3 = FUN_0123c538(auStack_b4,param_3,local_b8,local_24,auStack_28,local_44);
    uVar7 = (ushort)local_b8[0];
    if ((local_b8[0] != 7) && (local_b8[0] != 2)) goto LAB_01238420;
  }
  else {
    if (param_4 == 3) {
      uVar7 = 7;
    }
    else {
      uVar7 = 2;
    }
    local_b8[0] = (byte)uVar7;
  }
  uVar3 = psVar6[2];
LAB_01238420:
  uVar1 = local_24[0];
  if (uVar3 != 9) {
    uVar1 = uVar3;
  }
  iVar2 = (int)(short)uVar1;
  if ((*psVar6 == 1) &&
     (((long)*(short *)(&DAT_0141d800 + (long)iVar2 * 2) == 0 ||
      (iVar5 = memcmp(auStack_b4,(&PTR_DAT_0141d7b0)[iVar2],
                      (long)*(short *)(&DAT_0141d800 + (long)iVar2 * 2) << 1), iVar5 == 0)))) {
    sVar4 = 1;
    param_2[1] = 0x8000800080008;
    *param_2 = 0x8000800080008;
    param_2[3] = 0x8000800080008;
    param_2[2] = 0x8000800080008;
    param_2[5] = 0x8000800080008;
    param_2[4] = 0x8000800080008;
    param_2[7] = 0x8000800080008;
    param_2[6] = 0x8000800080008;
    param_2[9] = 0x8000800080008;
    param_2[8] = 0x8000800080008;
    param_2[0xb] = 0x8000800080008;
    param_2[10] = 0x8000800080008;
    param_2[0xd] = 0x8000800080008;
    param_2[0xc] = 0x8000800080008;
    param_2[0xf] = 0x8000800080008;
    param_2[0xe] = 0x8000800080008;
    param_2[0x11] = 0x8000800080008;
    param_2[0x10] = 0x8000800080008;
    param_2[0x13] = 0x8000800080008;
    param_2[0x12] = 0x8000800080008;
    param_2[0x15] = 0x8000800080008;
    param_2[0x14] = 0x8000800080008;
    param_2[0x17] = 0x8000800080008;
    param_2[0x16] = 0x8000800080008;
    param_2[0x19] = 0x8000800080008;
    param_2[0x18] = 0x8000800080008;
    param_2[0x1b] = 0x8000800080008;
    param_2[0x1a] = 0x8000800080008;
    param_2[0x1d] = 0x8000800080008;
    param_2[0x1c] = 0x8000800080008;
    param_2[0x1f] = 0x8000800080008;
    param_2[0x1e] = 0x8000800080008;
    param_2[0x21] = 0x8000800080008;
    param_2[0x20] = 0x8000800080008;
    param_2[0x23] = 0x8000800080008;
    param_2[0x22] = 0x8000800080008;
    param_2[0x25] = 0x8000800080008;
    param_2[0x24] = 0x8000800080008;
    param_2[0x27] = 0x8000800080008;
    param_2[0x26] = 0x8000800080008;
    param_2[0x29] = 0x8000800080008;
    param_2[0x28] = 0x8000800080008;
    param_2[0x2b] = 0x8000800080008;
    param_2[0x2a] = 0x8000800080008;
    param_2[0x2d] = 0x8000800080008;
    param_2[0x2c] = 0x8000800080008;
    param_2[0x2f] = 0x8000800080008;
    param_2[0x2e] = 0x8000800080008;
    param_2[0x31] = 0x8000800080008;
    param_2[0x30] = 0x8000800080008;
    param_2[0x33] = 0x8000800080008;
    param_2[0x32] = 0x8000800080008;
    param_2[0x35] = 0x8000800080008;
    param_2[0x34] = 0x8000800080008;
    param_2[0x37] = 0x8000800080008;
    param_2[0x36] = 0x8000800080008;
    param_2[0x39] = 0x8000800080008;
    param_2[0x38] = 0x8000800080008;
    param_2[0x3b] = 0x8000800080008;
    param_2[0x3a] = 0x8000800080008;
    param_2[0x3d] = 0x8000800080008;
    param_2[0x3c] = 0x8000800080008;
    param_2[0x3f] = 0x8000800080008;
    param_2[0x3e] = 0x8000800080008;
    param_2[0x41] = 0x8000800080008;
    param_2[0x40] = 0x8000800080008;
    param_2[0x43] = 0x8000800080008;
    param_2[0x42] = 0x8000800080008;
    param_2[0x45] = 0x8000800080008;
    param_2[0x44] = 0x8000800080008;
    param_2[0x47] = 0x8000800080008;
    param_2[0x46] = 0x8000800080008;
    param_2[0x49] = 0x8000800080008;
    param_2[0x48] = 0x8000800080008;
    param_2[0x4b] = 0x8000800080008;
    param_2[0x4a] = 0x8000800080008;
    param_2[0x4d] = 0x8000800080008;
    param_2[0x4c] = 0x8000800080008;
    param_2[0x4f] = 0x8000800080008;
    param_2[0x4e] = 0x8000800080008;
  }
  else {
    FUN_0123ca90(iVar2,auStack_b4,param_2,*(undefined8 *)(psVar6 + 4),uVar7);
    sVar4 = 0;
  }
  uVar8 = *param_2 & 0xfffffffffffffffc;
  uVar9 = CONCAT44((int)(uVar8 >> 0x20),CONCAT22((short)(*param_2 >> 0x10),(short)uVar8)) &
          0xfffffffffffcffff;
  uVar10 = param_2[1] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[1] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  uVar12 = param_2[2] & 0xfffffffffffffffc;
  uVar13 = CONCAT44((int)(uVar12 >> 0x20),CONCAT22((short)(param_2[2] >> 0x10),(short)uVar12)) &
           0xfffffffffffcffff;
  uVar14 = param_2[3] & 0xfffffffffffffffc;
  uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_2[3] >> 0x10),(short)uVar14)) &
           0xfffffffffffcffff;
  param_2[1] = CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
               0xfffcfffcffffffff;
  *param_2 = CONCAT26((short)(uVar9 >> 0x30),CONCAT24((short)(uVar8 >> 0x20),(int)uVar9)) &
             0xfffcfffcffffffff;
  param_2[3] = CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
               0xfffcfffcffffffff;
  param_2[2] = CONCAT26((short)(uVar13 >> 0x30),CONCAT24((short)(uVar12 >> 0x20),(int)uVar13)) &
               0xfffcfffcffffffff;
  uVar13 = param_2[4] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[4] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[5] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[5] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[6] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[6] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[7] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[7] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar8 = param_2[0xc] & 0xfffffffffffffffc;
  uVar9 = CONCAT44((int)(uVar8 >> 0x20),CONCAT22((short)(param_2[0xc] >> 0x10),(short)uVar8)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0xd] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0xd] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[5] = CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
               0xfffcfffcffffffff;
  param_2[4] = CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
               0xfffcfffcffffffff;
  param_2[7] = CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
               0xfffcfffcffffffff;
  param_2[6] = CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
               0xfffcfffcffffffff;
  uVar13 = param_2[0xe] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0xe] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0xf] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0xf] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0xd] = CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
                 0xfffcfffcffffffff;
  param_2[0xc] = CONCAT26((short)(uVar9 >> 0x30),CONCAT24((short)(uVar8 >> 0x20),(int)uVar9)) &
                 0xfffcfffcffffffff;
  param_2[0xf] = CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
                 0xfffcfffcffffffff;
  param_2[0xe] = CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
                 0xfffcfffcffffffff;
  uVar13 = param_2[0x10] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x10] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x11] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x11] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x12] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x12] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x13] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x13] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar8 = param_2[0x14] & 0xfffffffffffffffc;
  uVar9 = CONCAT44((int)(uVar8 >> 0x20),CONCAT22((short)(param_2[0x14] >> 0x10),(short)uVar8)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x15] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x15] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x11] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x10] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x13] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x12] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x16] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x16] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x17] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x17] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x15] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x14] =
       CONCAT26((short)(uVar9 >> 0x30),CONCAT24((short)(uVar8 >> 0x20),(int)uVar9)) &
       0xfffcfffcffffffff;
  param_2[0x17] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x16] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x18] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x18] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x19] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x19] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x1a] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x1a] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x1b] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x1b] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar8 = param_2[0x1c] & 0xfffffffffffffffc;
  uVar9 = CONCAT44((int)(uVar8 >> 0x20),CONCAT22((short)(param_2[0x1c] >> 0x10),(short)uVar8)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x1d] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x1d] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x19] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x18] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x1b] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x1a] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x1e] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x1e] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x1f] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x1f] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x1d] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x1c] =
       CONCAT26((short)(uVar9 >> 0x30),CONCAT24((short)(uVar8 >> 0x20),(int)uVar9)) &
       0xfffcfffcffffffff;
  param_2[0x1f] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x1e] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x20] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x20] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x21] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x21] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x22] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x22] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x23] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x23] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar9 = param_2[0x24] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[0x24] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x25] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x25] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x21] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x20] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x23] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x22] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x26] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x26] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x27] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x27] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x25] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x24] =
       CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
       0xfffcfffcffffffff;
  param_2[0x27] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x26] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x28] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x28] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x29] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x29] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x2a] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x2a] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x2b] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x2b] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar9 = param_2[0x2c] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[0x2c] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x2d] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x2d] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x29] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x28] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x2b] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x2a] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x2e] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x2e] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar14 = param_2[0x2f] & 0xfffffffffffffffc;
  uVar15 = CONCAT44((int)(uVar14 >> 0x20),CONCAT22((short)(param_2[0x2f] >> 0x10),(short)uVar14)) &
           0xfffffffffffcffff;
  param_2[0x2d] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x2c] =
       CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
       0xfffcfffcffffffff;
  param_2[0x2f] =
       CONCAT26((short)(uVar15 >> 0x30),CONCAT24((short)(uVar14 >> 0x20),(int)uVar15)) &
       0xfffcfffcffffffff;
  param_2[0x2e] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x30] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x30] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x31] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x31] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x32] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x32] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x33] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x33] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar9 = param_2[0x34] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[0x34] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x35] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x35] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x31] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x30] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x33] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x32] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x36] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x36] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x37] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x37] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x35] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x34] =
       CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
       0xfffcfffcffffffff;
  param_2[0x37] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x36] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x38] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x38] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x39] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x39] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x3a] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x3a] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x3b] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x3b] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar9 = param_2[0x3c] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[0x3c] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x3d] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x3d] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x39] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x38] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x3b] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x3a] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x3e] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x3e] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x3f] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x3f] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x3d] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x3c] =
       CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
       0xfffcfffcffffffff;
  param_2[0x3f] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x3e] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x40] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x40] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x41] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x41] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  uVar16 = param_2[0x42] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x42] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x43] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x43] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar9 = param_2[0x44] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[0x44] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x45] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x45] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x41] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x40] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x43] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x42] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x46] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x46] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x47] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x47] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x45] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x44] =
       CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
       0xfffcfffcffffffff;
  param_2[0x47] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x46] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  uVar9 = param_2[8] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[8] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[9] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[9] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  uVar16 = param_2[10] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[10] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0xb] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0xb] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar13 = param_2[0x48] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x48] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x49] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x49] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[9] = CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
               0xfffcfffcffffffff;
  param_2[8] = CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
               0xfffcfffcffffffff;
  param_2[0xb] = CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
                 0xfffcfffcffffffff;
  param_2[10] = CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
                0xfffcfffcffffffff;
  uVar16 = param_2[0x4a] & 0xfffffffffffffffc;
  uVar17 = CONCAT44((int)(uVar16 >> 0x20),CONCAT22((short)(param_2[0x4a] >> 0x10),(short)uVar16)) &
           0xfffffffffffcffff;
  uVar18 = param_2[0x4b] & 0xfffffffffffffffc;
  uVar19 = CONCAT44((int)(uVar18 >> 0x20),CONCAT22((short)(param_2[0x4b] >> 0x10),(short)uVar18)) &
           0xfffffffffffcffff;
  uVar9 = param_2[0x4c] & 0xfffffffffffffffc;
  uVar8 = CONCAT44((int)(uVar9 >> 0x20),CONCAT22((short)(param_2[0x4c] >> 0x10),(short)uVar9)) &
          0xfffffffffffcffff;
  uVar10 = param_2[0x4d] & 0xfffffffffffffffc;
  uVar11 = CONCAT44((int)(uVar10 >> 0x20),CONCAT22((short)(param_2[0x4d] >> 0x10),(short)uVar10)) &
           0xfffffffffffcffff;
  param_2[0x49] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x48] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  param_2[0x4b] =
       CONCAT26((short)(uVar19 >> 0x30),CONCAT24((short)(uVar18 >> 0x20),(int)uVar19)) &
       0xfffcfffcffffffff;
  param_2[0x4a] =
       CONCAT26((short)(uVar17 >> 0x30),CONCAT24((short)(uVar16 >> 0x20),(int)uVar17)) &
       0xfffcfffcffffffff;
  uVar13 = param_2[0x4e] & 0xfffffffffffffffc;
  uVar12 = CONCAT44((int)(uVar13 >> 0x20),CONCAT22((short)(param_2[0x4e] >> 0x10),(short)uVar13)) &
           0xfffffffffffcffff;
  uVar15 = param_2[0x4f] & 0xfffffffffffffffc;
  uVar14 = CONCAT44((int)(uVar15 >> 0x20),CONCAT22((short)(param_2[0x4f] >> 0x10),(short)uVar15)) &
           0xfffffffffffcffff;
  param_2[0x4d] =
       CONCAT26((short)(uVar11 >> 0x30),CONCAT24((short)(uVar10 >> 0x20),(int)uVar11)) &
       0xfffcfffcffffffff;
  param_2[0x4c] =
       CONCAT26((short)(uVar8 >> 0x30),CONCAT24((short)(uVar9 >> 0x20),(int)uVar8)) &
       0xfffcfffcffffffff;
  param_2[0x4f] =
       CONCAT26((short)(uVar14 >> 0x30),CONCAT24((short)(uVar15 >> 0x20),(int)uVar14)) &
       0xfffcfffcffffffff;
  param_2[0x4e] =
       CONCAT26((short)(uVar12 >> 0x30),CONCAT24((short)(uVar13 >> 0x20),(int)uVar12)) &
       0xfffcfffcffffffff;
  if ((iVar2 < 9) && (*psVar6 == 0)) {
    sVar4 = FUN_0123c420(auStack_b4,iVar2);
  }
  if (sVar4 != 0) {
    FUN_0123e828(*(undefined8 *)(psVar6 + 4),1);
  }
  *psVar6 = sVar4;
  psVar6[1] = uVar7;
  psVar6[2] = uVar1;
  return local_44[0];
}

