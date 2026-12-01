// rea decompile_all
// name: FUN_00cbc680
// address: 0xcbc680
// body: available
// range: 0xcbc680-0xcbcdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00cbc680(undefined4 *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 uVar11;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  undefined4 *local_60;
  long lStack_58;
  int local_50;
  undefined4 local_48 [2];
  undefined4 *local_40;
  int local_38;
  
  lVar16 = *param_2;
  iVar3 = (int)param_2[1];
  local_48[0] = 1;
  local_60 = param_1;
  lStack_58 = lVar16;
  local_50 = iVar3;
  FUN_00cbc634(&local_40,local_48);
  iVar8 = local_38;
  puVar4 = local_40;
  iVar6 = local_50;
  lVar5 = lStack_58;
  puVar15 = local_60;
  lVar12 = (long)local_38;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  if (iVar8 <= iVar3) {
    pbVar13 = (byte *)(iVar3 + lVar16);
    do {
      pbVar13 = pbVar13 + -1;
      if (lVar12 == 0) {
        uVar9 = 1;
        *param_1 = 1;
        goto LAB_00cbcda8;
      }
      bVar1 = *pbVar13;
      bVar2 = *(byte *)((long)puVar4 + lVar12 + -1);
      lVar12 = lVar12 + -1;
      uVar9 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar9 = (uint)bVar1;
      }
      uVar14 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar14 = (uint)bVar2;
      }
    } while (uVar9 == uVar14);
  }
  local_48[0] = 2;
  lVar17 = (long)local_50;
  FUN_00cbc634(&local_40,local_48);
  iVar8 = local_38;
  puVar7 = local_40;
  iVar3 = local_50;
  lVar12 = lStack_58;
  puVar4 = local_60;
  lVar16 = (long)local_38;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  if (iVar8 <= iVar6) {
    pbVar13 = (byte *)(lVar17 + lVar5);
    do {
      pbVar13 = pbVar13 + -1;
      if (lVar16 == 0) {
        uVar11 = 2;
        goto LAB_00cbcda0;
      }
      bVar1 = *pbVar13;
      bVar2 = *(byte *)((long)puVar7 + lVar16 + -1);
      lVar16 = lVar16 + -1;
      uVar9 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar9 = (uint)bVar1;
      }
      uVar14 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar14 = (uint)bVar2;
      }
    } while (uVar9 == uVar14);
  }
  local_48[0] = 3;
  lVar17 = (long)local_50;
  FUN_00cbc634(&local_40,local_48);
  iVar8 = local_38;
  puVar7 = local_40;
  iVar6 = local_50;
  lVar5 = lStack_58;
  puVar15 = local_60;
  lVar16 = (long)local_38;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  if (iVar8 <= iVar3) {
    pbVar13 = (byte *)(lVar17 + lVar12);
    do {
      pbVar13 = pbVar13 + -1;
      if (lVar16 == 0) {
        uVar11 = 3;
        puVar15 = puVar4;
        goto LAB_00cbcda0;
      }
      bVar1 = *pbVar13;
      bVar2 = *(byte *)((long)puVar7 + lVar16 + -1);
      lVar16 = lVar16 + -1;
      uVar9 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar9 = (uint)bVar1;
      }
      uVar14 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar14 = (uint)bVar2;
      }
    } while (uVar9 == uVar14);
  }
  local_48[0] = 4;
  lVar17 = (long)local_50;
  FUN_00cbc634(&local_40,local_48);
  iVar8 = local_38;
  puVar7 = local_40;
  iVar3 = local_50;
  lVar12 = lStack_58;
  puVar4 = local_60;
  lVar16 = (long)local_38;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  if (iVar8 <= iVar6) {
    pbVar13 = (byte *)(lVar17 + lVar5);
    do {
      pbVar13 = pbVar13 + -1;
      if (lVar16 == 0) {
        uVar11 = 4;
        goto LAB_00cbcda0;
      }
      bVar1 = *pbVar13;
      bVar2 = *(byte *)((long)puVar7 + lVar16 + -1);
      lVar16 = lVar16 + -1;
      uVar9 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar9 = (uint)bVar1;
      }
      uVar14 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar14 = (uint)bVar2;
      }
    } while (uVar9 == uVar14);
  }
  local_48[0] = 5;
  lVar17 = (long)local_50;
  FUN_00cbc634(&local_40,local_48);
  iVar8 = local_38;
  puVar7 = local_40;
  iVar6 = local_50;
  lVar5 = lStack_58;
  puVar15 = local_60;
  lVar16 = (long)local_38;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  if (iVar8 <= iVar3) {
    pbVar13 = (byte *)(lVar17 + lVar12);
    do {
      pbVar13 = pbVar13 + -1;
      if (lVar16 == 0) {
        uVar11 = 5;
        puVar15 = puVar4;
        goto LAB_00cbcda0;
      }
      bVar1 = *pbVar13;
      bVar2 = *(byte *)((long)puVar7 + lVar16 + -1);
      lVar16 = lVar16 + -1;
      uVar9 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar9 = (uint)bVar1;
      }
      uVar14 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar14 = (uint)bVar2;
      }
    } while (uVar9 == uVar14);
  }
  local_48[0] = 6;
  lVar16 = (long)local_50;
  FUN_00cbc634(&local_40,local_48);
  iVar3 = local_38;
  puVar4 = local_40;
  lVar12 = (long)local_38;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  if (iVar3 <= iVar6) {
    pbVar13 = (byte *)(lVar16 + lVar5);
    do {
      pbVar13 = pbVar13 + -1;
      if (lVar12 == 0) {
        uVar11 = 6;
LAB_00cbcda0:
        uVar9 = 1;
        *puVar15 = uVar11;
        goto LAB_00cbcda8;
      }
      bVar1 = *pbVar13;
      bVar2 = *(byte *)((long)puVar4 + lVar12 + -1);
      lVar12 = lVar12 + -1;
      uVar9 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar9 = (uint)bVar1;
      }
      uVar14 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar14 = (uint)bVar2;
      }
    } while (uVar9 == uVar14);
  }
  uVar10 = FUN_00cbcdd0(&local_60,7);
  if ((((((((uVar10 & 1) == 0) && (uVar10 = FUN_00cbcdd0(&local_60,8), (uVar10 & 1) == 0)) &&
         (uVar10 = FUN_00cbcdd0(&local_60,9), (uVar10 & 1) == 0)) &&
        ((uVar10 = FUN_00cbcdd0(&local_60,10), (uVar10 & 1) == 0 &&
         (uVar10 = FUN_00cbcdd0(&local_60,0xb), (uVar10 & 1) == 0)))) &&
       ((uVar10 = FUN_00cbcdd0(&local_60,0xc), (uVar10 & 1) == 0 &&
        ((uVar10 = FUN_00cbcdd0(&local_60,0xd), (uVar10 & 1) == 0 &&
         (uVar10 = FUN_00cbcdd0(&local_60,0xe), (uVar10 & 1) == 0)))))) &&
      ((uVar10 = FUN_00cbcdd0(&local_60,0xf), (uVar10 & 1) == 0 &&
       (((uVar10 = FUN_00cbcdd0(&local_60,0x10), (uVar10 & 1) == 0 &&
         (uVar10 = FUN_00cbcdd0(&local_60,0x11), (uVar10 & 1) == 0)) &&
        (uVar10 = FUN_00cbcdd0(&local_60,0x12), (uVar10 & 1) == 0)))))) &&
     ((((uVar10 = FUN_00cbcdd0(&local_60,0x13), (uVar10 & 1) == 0 &&
        (uVar10 = FUN_00cbcdd0(&local_60,0x14), (uVar10 & 1) == 0)) &&
       ((uVar10 = FUN_00cbcdd0(&local_60,0x15), (uVar10 & 1) == 0 &&
        ((uVar10 = FUN_00cbcdd0(&local_60,0x16), (uVar10 & 1) == 0 &&
         (uVar10 = FUN_00cbcdd0(&local_60,0x17), (uVar10 & 1) == 0)))))) &&
      ((((uVar10 = FUN_00cbcdd0(&local_60,0x18), (uVar10 & 1) == 0 &&
         ((((((uVar10 = FUN_00cbcdd0(&local_60,0x19), (uVar10 & 1) == 0 &&
              (uVar10 = FUN_00cbcdd0(&local_60,0x1a), (uVar10 & 1) == 0)) &&
             (uVar10 = FUN_00cbcdd0(&local_60,0x1b), (uVar10 & 1) == 0)) &&
            (((uVar10 = FUN_00cbcdd0(&local_60,0x1c), (uVar10 & 1) == 0 &&
              (uVar10 = FUN_00cbcdd0(&local_60,0x1d), (uVar10 & 1) == 0)) &&
             ((uVar10 = FUN_00cbcdd0(&local_60,0x1e), (uVar10 & 1) == 0 &&
              ((uVar10 = FUN_00cbcdd0(&local_60,0x1f), (uVar10 & 1) == 0 &&
               (uVar10 = FUN_00cbcdd0(&local_60,0x20), (uVar10 & 1) == 0)))))))) &&
           ((uVar10 = FUN_00cbcdd0(&local_60,0x21), (uVar10 & 1) == 0 &&
            ((((uVar10 = FUN_00cbcdd0(&local_60,0x22), (uVar10 & 1) == 0 &&
               (uVar10 = FUN_00cbcdd0(&local_60,0x23), (uVar10 & 1) == 0)) &&
              (uVar10 = FUN_00cbcdd0(&local_60,0x24), (uVar10 & 1) == 0)) &&
             ((uVar10 = FUN_00cbcdd0(&local_60,0x25), (uVar10 & 1) == 0 &&
              (uVar10 = FUN_00cbcdd0(&local_60,0x26), (uVar10 & 1) == 0)))))))) &&
          (((((uVar10 = FUN_00cbcdd0(&local_60,0x27), (uVar10 & 1) == 0 &&
              ((uVar10 = FUN_00cbcdd0(&local_60,0x28), (uVar10 & 1) == 0 &&
               (uVar10 = FUN_00cbcdd0(&local_60,0x2a), (uVar10 & 1) == 0)))) &&
             (uVar10 = FUN_00cbcdd0(&local_60,0x2b), (uVar10 & 1) == 0)) &&
            (((((uVar10 = FUN_00cbcdd0(&local_60,0x2c), (uVar10 & 1) == 0 &&
                (uVar10 = FUN_00cbcdd0(&local_60,0x2d), (uVar10 & 1) == 0)) &&
               (uVar10 = FUN_00cbcdd0(&local_60,0x2e), (uVar10 & 1) == 0)) &&
              (((uVar10 = FUN_00cbcdd0(&local_60,0x2f), (uVar10 & 1) == 0 &&
                (uVar10 = FUN_00cbcdd0(&local_60,0x30), (uVar10 & 1) == 0)) &&
               ((uVar10 = FUN_00cbcdd0(&local_60,0x31), (uVar10 & 1) == 0 &&
                ((uVar10 = FUN_00cbcdd0(&local_60,0x32), (uVar10 & 1) == 0 &&
                 (uVar10 = FUN_00cbcdd0(&local_60,0x33), (uVar10 & 1) == 0)))))))) &&
             (uVar10 = FUN_00cbcdd0(&local_60,0x34), (uVar10 & 1) == 0)))) &&
           (((uVar10 = FUN_00cbcdd0(&local_60,0x35), (uVar10 & 1) == 0 &&
             (uVar10 = FUN_00cbcdd0(&local_60,0x36), (uVar10 & 1) == 0)) &&
            (uVar10 = FUN_00cbcdd0(&local_60,0x37), (uVar10 & 1) == 0)))))))) &&
        (((uVar10 = FUN_00cbcdd0(&local_60,0x38), (uVar10 & 1) == 0 &&
          (uVar10 = FUN_00cbcdd0(&local_60,0x39), (uVar10 & 1) == 0)) &&
         (((uVar10 = FUN_00cbcdd0(&local_60,0x3a), (uVar10 & 1) == 0 &&
           ((uVar10 = FUN_00cbcdd0(&local_60,0x3b), (uVar10 & 1) == 0 &&
            (uVar10 = FUN_00cbcdd0(&local_60,0x3c), (uVar10 & 1) == 0)))) &&
          (uVar10 = FUN_00cbcdd0(&local_60,0x3d), (uVar10 & 1) == 0)))))) &&
       ((((((uVar10 = FUN_00cbcdd0(&local_60,0x3e), (uVar10 & 1) == 0 &&
            (uVar10 = FUN_00cbcdd0(&local_60,0x3f), (uVar10 & 1) == 0)) &&
           (uVar10 = FUN_00cbcdd0(&local_60,0x40), (uVar10 & 1) == 0)) &&
          ((uVar10 = FUN_00cbcdd0(&local_60,0x41), (uVar10 & 1) == 0 &&
           (uVar10 = FUN_00cbcdd0(&local_60,0x42), (uVar10 & 1) == 0)))) &&
         (uVar10 = FUN_00cbcdd0(&local_60,0x43), (uVar10 & 1) == 0)) &&
        (((uVar10 = FUN_00cbcdd0(&local_60,0x44), (uVar10 & 1) == 0 &&
          (uVar10 = FUN_00cbcdd0(&local_60,0x45), (uVar10 & 1) == 0)) &&
         (uVar10 = FUN_00cbcdd0(&local_60,0x46), (uVar10 & 1) == 0)))))))))) {
    uVar9 = FUN_00cbcdd0(&local_60,0x47);
  }
  else {
    uVar9 = 1;
  }
LAB_00cbcda8:
  return uVar9 & 1;
}

