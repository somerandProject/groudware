// rea decompile_all
// name: FUN_01239ee0
// address: 0x1239ee0
// body: available
// range: 0x1239ee0-0x123a1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01239ee0(short param_1,ushort param_2,undefined8 *param_3,short param_4,short *param_5)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  puVar6 = &local_210;
  puVar7 = &local_210;
  param_5[7] = param_5[6];
  iVar4 = 1;
  if (0x3999 < param_2) {
    iVar4 = 2;
  }
  *(undefined8 *)(param_5 + 3) = *(undefined8 *)(param_5 + 2);
  iVar2 = 0;
  if (0x2665 < (short)param_2) {
    iVar2 = iVar4;
  }
  param_5[2] = param_2;
  uStack_28 = 0;
  local_30 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  if (param_5[1] * 2 < (int)param_1 - (int)param_5[1]) {
    iVar4 = 2;
    if ((short)param_2 < 0x399a) {
      iVar4 = iVar2 + 1;
    }
  }
  else {
    bVar1 = (short)param_2 < 0x2666;
    if (param_5[3] < 0x2666) {
      bVar1 = bVar1 + 1;
    }
    if (param_5[4] < 0x2666) {
      bVar1 = bVar1 + 1;
    }
    if (param_5[5] < 0x2666) {
      bVar1 = bVar1 + 1;
    }
    if (param_5[6] < 0x2666) {
      bVar1 = bVar1 + 1;
    }
    if (param_5[7] < 0x2666) {
      bVar1 = bVar1 + 1;
    }
    iVar4 = 0;
    if (bVar1 < 3) {
      iVar4 = iVar2;
    }
    iVar4 = iVar4 - (uint)(1 < iVar4 - *param_5);
  }
  iVar2 = iVar4 + param_4;
  param_5[1] = param_1;
  *param_5 = (short)iVar4;
  if (iVar2 == 0) {
    lVar5 = 0;
    do {
      sVar3 = *(short *)((long)param_3 + lVar5 * 2);
      if (sVar3 != 0) {
        lVar8 = 0;
        puVar6 = puVar7;
        do {
          uVar9 = *(undefined8 *)((long)&DAT_00323b66 + lVar8);
          lVar8 = lVar8 + 8;
          puVar6[1] = CONCAT44((int)((ulong)puVar6[1] >> 0x20) +
                               ((int)sVar3 * (int)(short)((ulong)uVar9 >> 0x30) + 0x4000 >> 0xf),
                               (int)puVar6[1] +
                               ((int)sVar3 * (int)(short)((ulong)uVar9 >> 0x20) + 0x4000 >> 0xf));
          *puVar6 = CONCAT44((int)((ulong)*puVar6 >> 0x20) +
                             ((int)sVar3 * (int)(short)((ulong)uVar9 >> 0x10) + 0x4000 >> 0xf),
                             (int)*puVar6 + ((int)sVar3 * (int)(short)uVar9 + 0x4000 >> 0xf));
          puVar6 = puVar6 + 2;
        } while (lVar8 != 0x80);
      }
      lVar5 = lVar5 + 1;
      puVar7 = (undefined8 *)((long)puVar7 + 4);
    } while (lVar5 != 0x40);
  }
  else if (iVar2 == 1) {
    lVar5 = 0;
    do {
      sVar3 = *(short *)((long)param_3 + lVar5 * 2);
      if (sVar3 != 0) {
        lVar8 = 0;
        puVar7 = puVar6;
        do {
          uVar9 = *(undefined8 *)((long)&DAT_00323be6 + lVar8);
          lVar8 = lVar8 + 8;
          puVar7[1] = CONCAT44((int)((ulong)puVar7[1] >> 0x20) +
                               ((int)sVar3 * (int)(short)((ulong)uVar9 >> 0x30) + 0x4000 >> 0xf),
                               (int)puVar7[1] +
                               ((int)sVar3 * (int)(short)((ulong)uVar9 >> 0x20) + 0x4000 >> 0xf));
          *puVar7 = CONCAT44((int)((ulong)*puVar7 >> 0x20) +
                             ((int)sVar3 * (int)(short)((ulong)uVar9 >> 0x10) + 0x4000 >> 0xf),
                             (int)*puVar7 + ((int)sVar3 * (int)(short)uVar9 + 0x4000 >> 0xf));
          puVar7 = puVar7 + 2;
        } while (lVar8 != 0x80);
      }
      lVar5 = lVar5 + 1;
      puVar6 = (undefined8 *)((long)puVar6 + 4);
    } while (lVar5 != 0x40);
  }
  if (iVar2 < 2) {
    *param_3 = CONCAT26((short)((ulong)uStack_108 >> 0x20) + (short)((ulong)uStack_208 >> 0x20),
                        CONCAT24((short)uStack_108 + (short)uStack_208,
                                 CONCAT22((short)((ulong)local_110 >> 0x20) +
                                          (short)((ulong)local_210 >> 0x20),
                                          (short)local_110 + (short)local_210)));
    param_3[1] = CONCAT26((short)((ulong)uStack_f8 >> 0x20) + (short)((ulong)uStack_1f8 >> 0x20),
                          CONCAT24((short)uStack_f8 + (short)uStack_1f8,
                                   CONCAT22((short)((ulong)uStack_100 >> 0x20) +
                                            (short)((ulong)uStack_200 >> 0x20),
                                            (short)uStack_100 + (short)uStack_200)));
    param_3[2] = CONCAT26((short)((ulong)uStack_e8 >> 0x20) + (short)((ulong)uStack_1e8 >> 0x20),
                          CONCAT24((short)uStack_e8 + (short)uStack_1e8,
                                   CONCAT22((short)((ulong)local_f0 >> 0x20) +
                                            (short)((ulong)local_1f0 >> 0x20),
                                            (short)local_f0 + (short)local_1f0)));
    param_3[3] = CONCAT26((short)((ulong)uStack_d8 >> 0x20) + (short)((ulong)uStack_1d8 >> 0x20),
                          CONCAT24((short)uStack_d8 + (short)uStack_1d8,
                                   CONCAT22((short)((ulong)uStack_e0 >> 0x20) +
                                            (short)((ulong)uStack_1e0 >> 0x20),
                                            (short)uStack_e0 + (short)uStack_1e0)));
    param_3[4] = CONCAT26((short)((ulong)uStack_c8 >> 0x20) + (short)((ulong)uStack_1c8 >> 0x20),
                          CONCAT24((short)uStack_c8 + (short)uStack_1c8,
                                   CONCAT22((short)((ulong)local_d0 >> 0x20) +
                                            (short)((ulong)local_1d0 >> 0x20),
                                            (short)local_d0 + (short)local_1d0)));
    param_3[5] = CONCAT26((short)((ulong)uStack_b8 >> 0x20) + (short)((ulong)uStack_1b8 >> 0x20),
                          CONCAT24((short)uStack_b8 + (short)uStack_1b8,
                                   CONCAT22((short)((ulong)uStack_c0 >> 0x20) +
                                            (short)((ulong)uStack_1c0 >> 0x20),
                                            (short)uStack_c0 + (short)uStack_1c0)));
    param_3[6] = CONCAT26((short)((ulong)uStack_a8 >> 0x20) + (short)((ulong)uStack_1a8 >> 0x20),
                          CONCAT24((short)uStack_a8 + (short)uStack_1a8,
                                   CONCAT22((short)((ulong)local_b0 >> 0x20) +
                                            (short)((ulong)local_1b0 >> 0x20),
                                            (short)local_b0 + (short)local_1b0)));
    param_3[7] = CONCAT26((short)((ulong)uStack_98 >> 0x20) + (short)((ulong)uStack_198 >> 0x20),
                          CONCAT24((short)uStack_98 + (short)uStack_198,
                                   CONCAT22((short)((ulong)uStack_a0 >> 0x20) +
                                            (short)((ulong)uStack_1a0 >> 0x20),
                                            (short)uStack_a0 + (short)uStack_1a0)));
    param_3[8] = CONCAT26((short)((ulong)uStack_88 >> 0x20) + (short)((ulong)uStack_188 >> 0x20),
                          CONCAT24((short)uStack_88 + (short)uStack_188,
                                   CONCAT22((short)((ulong)local_90 >> 0x20) +
                                            (short)((ulong)local_190 >> 0x20),
                                            (short)local_90 + (short)local_190)));
    param_3[9] = CONCAT26((short)((ulong)uStack_78 >> 0x20) + (short)((ulong)uStack_178 >> 0x20),
                          CONCAT24((short)uStack_78 + (short)uStack_178,
                                   CONCAT22((short)((ulong)uStack_80 >> 0x20) +
                                            (short)((ulong)uStack_180 >> 0x20),
                                            (short)uStack_80 + (short)uStack_180)));
    param_3[10] = CONCAT26((short)((ulong)uStack_68 >> 0x20) + (short)((ulong)uStack_168 >> 0x20),
                           CONCAT24((short)uStack_68 + (short)uStack_168,
                                    CONCAT22((short)((ulong)local_70 >> 0x20) +
                                             (short)((ulong)local_170 >> 0x20),
                                             (short)local_70 + (short)local_170)));
    param_3[0xb] = CONCAT26((short)((ulong)uStack_58 >> 0x20) + (short)((ulong)uStack_158 >> 0x20),
                            CONCAT24((short)uStack_58 + (short)uStack_158,
                                     CONCAT22((short)((ulong)uStack_60 >> 0x20) +
                                              (short)((ulong)uStack_160 >> 0x20),
                                              (short)uStack_60 + (short)uStack_160)));
    param_3[0xc] = CONCAT26((short)((ulong)uStack_48 >> 0x20) + (short)((ulong)uStack_148 >> 0x20),
                            CONCAT24((short)uStack_48 + (short)uStack_148,
                                     CONCAT22((short)((ulong)local_50 >> 0x20) +
                                              (short)((ulong)local_150 >> 0x20),
                                              (short)local_50 + (short)local_150)));
    param_3[0xd] = CONCAT26((short)((ulong)uStack_38 >> 0x20) + (short)((ulong)uStack_138 >> 0x20),
                            CONCAT24((short)uStack_38 + (short)uStack_138,
                                     CONCAT22((short)((ulong)uStack_40 >> 0x20) +
                                              (short)((ulong)uStack_140 >> 0x20),
                                              (short)uStack_40 + (short)uStack_140)));
    param_3[0xe] = CONCAT26((short)((ulong)uStack_28 >> 0x20) + (short)((ulong)uStack_128 >> 0x20),
                            CONCAT24((short)uStack_28 + (short)uStack_128,
                                     CONCAT22((short)((ulong)local_30 >> 0x20) +
                                              (short)((ulong)local_130 >> 0x20),
                                              (short)local_30 + (short)local_130)));
    param_3[0xf] = CONCAT26((short)((ulong)uStack_18 >> 0x20) + (short)((ulong)uStack_118 >> 0x20),
                            CONCAT24((short)uStack_18 + (short)uStack_118,
                                     CONCAT22((short)((ulong)uStack_20 >> 0x20) +
                                              (short)((ulong)uStack_120 >> 0x20),
                                              (short)uStack_20 + (short)uStack_120)));
  }
  return;
}

