// rea decompile_all
// name: FUN_00ef1378
// address: 0xef1378
// body: available
// range: 0xef1378-0xef4cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00ef1378(int *param_1,float *param_2,uint param_3,byte *param_4,int param_5,uint param_6,
                undefined8 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                undefined4 param_11,undefined8 param_12,int param_13)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  float *pfVar11;
  float *pfVar12;
  byte *pbVar13;
  undefined8 uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  ulong uVar23;
  float *pfVar24;
  undefined8 uVar25;
  long lVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  long lVar31;
  float *pfVar32;
  byte bVar33;
  undefined4 uVar34;
  uint uVar35;
  ulong uVar36;
  byte bVar37;
  float *pfVar38;
  float *pfVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  long lVar43;
  uint uVar44;
  ulong uVar45;
  long lVar46;
  int iVar47;
  uint *puVar48;
  ulong uVar49;
  ulong uVar50;
  int *piVar51;
  int iVar52;
  long lVar53;
  int iVar54;
  int iVar55;
  long lVar56;
  long lVar57;
  void *__dest;
  uint *puVar58;
  float fVar59;
  float fVar60;
  double dVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar65 [16];
  float fVar67;
  long lVar66;
  long lVar68;
  float fVar69;
  float fVar70;
  undefined8 in_stack_fffffffffffffdc0;
  float afStack_230 [2];
  float *local_228;
  uint local_21c;
  byte *local_218;
  int local_210;
  uint local_20c;
  int *local_208;
  undefined1 *local_200;
  long local_1f8;
  uint local_1ec;
  uint local_1e8;
  int local_1e4;
  uint local_1e0;
  uint local_1dc;
  undefined8 local_1d8;
  uint local_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  int *local_1a8;
  int local_19c;
  int *local_198;
  uint *local_190;
  uint local_184;
  float *local_180;
  undefined8 uStack_178;
  long local_168;
  float *local_160;
  uint local_154;
  byte *local_150;
  int *local_148;
  ulong local_140;
  undefined1 auStack_138 [24];
  int local_120;
  uint local_118;
  int local_d0 [5];
  float local_bc [3];
  int local_b0;
  float local_ac;
  long local_90 [2];
  uint local_78;
  int local_74;
  
  uVar34 = (undefined4)((ulong)in_stack_fffffffffffffdc0 >> 0x20);
  iVar19 = param_5;
  if (0x4fb < param_5) {
    iVar19 = 0x4fc;
  }
  puVar3 = (uint *)(param_1 + 0x11b7);
  local_78 = 0;
  *puVar3 = 0;
  if ((int)param_3 < 1) {
    return -1;
  }
  if (iVar19 < 1) {
    return -1;
  }
  if ((iVar19 == 1) && (param_1[0x24] == param_3 * 10)) {
    return -2;
  }
  iVar20 = param_1[1];
  local_148 = param_1 + 0xddc;
  local_168 = (long)param_1 + (long)*param_1;
  if (param_1[0x1b] == 0x803) {
    local_184 = 0;
  }
  else {
    local_184 = param_1[0x1d];
  }
  local_154 = param_6;
  if (param_1[0x2a] <= (int)param_6) {
    local_154 = param_1[0x2a];
  }
  FUN_00efd578(local_168,0x271f,local_90);
  local_d0[0] = 0;
  local_150 = param_4;
  local_160 = param_2;
  if (param_1[0xb] < 7) {
    pfVar39 = (float *)0xffffffffffffffff;
    uVar25 = 0;
    puVar58 = (uint *)(local_148 + 0x3d7);
    param_1[0x23] = -1;
    local_148[0x3d7] = 0;
LAB_00ef1744:
    uVar41 = 0;
    local_1e8 = 0;
    uVar44 = 1;
    local_1dc = 1;
    iVar42 = param_1[0x1c];
    pfVar30 = local_180;
    uVar14 = uStack_178;
    local_180 = pfVar39;
    uStack_178 = uVar25;
  }
  else {
    pfVar39 = (float *)0xffffffffffffffff;
    uVar25 = 0;
    if (param_1[0x24] < 16000) {
LAB_00ef1654:
      param_1[0x23] = -1;
      puVar58 = (uint *)(local_148 + 0x3d7);
      local_148[0x3d7] = 0;
      if (local_d0[0] != 0) {
        if (param_1[0x1f] == -1000) {
          if (param_1[0xde4] == 0x3ea) {
            pfVar30 = local_bc + 2;
          }
          else if (param_1[0xde4] == 0) {
            pfVar30 = local_bc;
          }
          else {
            pfVar30 = local_bc + 1;
          }
          param_1[0x23] = (int)((1.0 - *pfVar30) * 100.0 + 0.5);
        }
        if (local_b0 < 0xd) {
          uVar44 = 0x44d;
        }
        else if (local_b0 < 0xf) {
          uVar44 = 0x44e;
        }
        else if (local_b0 < 0x11) {
          uVar44 = 0x44f;
        }
        else if (local_b0 < 0x13) {
          uVar44 = 0x450;
        }
        else {
          uVar44 = 0x451;
        }
        *puVar58 = uVar44;
      }
      goto LAB_00ef1744;
    }
    if ((int)(param_1[0x1c] * param_3) < 1) {
      fVar59 = 0.0;
      fVar60 = 0.0;
    }
    else {
      uVar36 = (ulong)(param_1[0x1c] * param_3);
      fVar60 = 0.0;
      fVar59 = 0.0;
      pfVar39 = param_2;
      do {
        fVar62 = *pfVar39;
        if (fVar59 <= fVar62) {
          fVar59 = fVar62;
        }
        if (fVar62 <= fVar60) {
          fVar60 = fVar62;
        }
        uVar36 = uVar36 - 1;
        pfVar39 = pfVar39 + 1;
      } while (uVar36 != 0);
    }
    if (fVar59 <= -fVar60) {
      fVar59 = -fVar60;
    }
    if (1.0 / (float)(1 << (ulong)(local_154 & 0x1f)) < fVar59) {
      local_180 = *(float **)(param_1 + 0x775);
      uStack_178 = 0;
      FUN_00f13864(param_1 + 0x2f,local_90[0],param_7,param_8,param_3,param_9,param_10,param_11,
                   param_1[0x24],local_154,param_12,local_d0);
      piVar22 = local_148;
      uVar34 = (undefined4)((ulong)param_12 >> 0x20);
      if (local_ac <= 0.1) {
        pfVar39 = local_180;
        uVar25 = uStack_178;
      }
      else {
        iVar42 = param_1[0x1c];
        fVar59 = (float)local_148[0x3d9];
        fVar60 = (float)FUN_00edbce8(param_2,param_2,iVar42 * param_3);
        if (fVar59 * 0.999 <= fVar60 / (float)(int)(iVar42 * param_3)) {
          iVar42 = param_1[0x1c];
          fVar59 = (float)FUN_00edbce8(param_2,param_2,iVar42 * param_3);
          fVar59 = fVar59 / (float)(int)(iVar42 * param_3);
        }
        else {
          fVar59 = (float)piVar22[0x3d9] * 0.999;
        }
        piVar22[0x3d9] = (int)fVar59;
        pfVar39 = local_180;
        uVar25 = uStack_178;
      }
      goto LAB_00ef1654;
    }
    uVar44 = 0;
    local_1dc = 0;
    uVar41 = 1;
    local_1e8 = 1;
    puVar58 = (uint *)(local_148 + 0x3d7);
    local_148[0x3d7] = 0;
    iVar42 = param_1[0x1c];
    pfVar30 = local_180;
    uVar14 = uStack_178;
    local_180 = (float *)0xffffffffffffffff;
    uStack_178 = 0;
  }
  fVar59 = 0.0;
  pfVar39 = local_180;
  uVar25 = uStack_178;
  if (iVar42 == 2) {
    fVar59 = 0.0;
    local_1dc = uVar44;
    local_1e8 = uVar41;
    if (param_1[0x1e] != 1) {
      fVar59 = (float)FUN_00ef10d8(local_160,param_3,param_1[0x24],param_1 + 0xdee);
      pfVar30 = local_180;
      uVar14 = uStack_178;
      pfVar39 = local_180;
      uVar25 = uStack_178;
    }
  }
  uStack_178 = uVar14;
  local_180 = pfVar30;
  uVar44 = local_1c8._4_4_;
  if (param_3 == 0) {
    uVar41 = param_1[0x24] / 400;
    iVar42 = param_1[0x29];
    if (iVar42 == -1000) goto LAB_00ef1800;
LAB_00ef17a8:
    if (iVar42 == -1) {
      iVar29 = param_1[0x24];
      iVar42 = 0;
      if (uVar41 != 0) {
        iVar42 = (iVar19 * iVar29 * 8) / (int)uVar41;
      }
      iVar47 = param_1[0x25];
      iVar7 = 0;
      if (param_3 != 0) {
        iVar7 = iVar29 / (int)param_3;
      }
      param_1[0x28] = iVar42;
    }
    else {
      iVar29 = param_1[0x24];
      iVar47 = param_1[0x25];
      iVar7 = 0;
      if (param_3 != 0) {
        iVar7 = iVar29 / (int)param_3;
      }
      param_1[0x28] = iVar42;
    }
  }
  else {
    iVar42 = param_1[0x29];
    uVar41 = param_3;
    if (iVar42 != -1000) goto LAB_00ef17a8;
LAB_00ef1800:
    iVar29 = param_1[0x24];
    iVar42 = 0;
    if (uVar41 != 0) {
      iVar42 = (iVar29 * 0x3c) / (int)uVar41;
    }
    iVar42 = iVar42 + param_1[0x1c] * iVar29;
    iVar47 = param_1[0x25];
    iVar7 = 0;
    if (param_3 != 0) {
      iVar7 = iVar29 / (int)param_3;
    }
    param_1[0x28] = iVar42;
  }
  iVar28 = iVar19;
  if (iVar47 == 0) {
    iVar42 = iVar42 * 0xc;
    iVar55 = 0;
    if (param_3 != 0) {
      iVar55 = (iVar29 * 0xc) / (int)param_3;
    }
    iVar40 = iVar42 + 7;
    if (-1 < iVar42) {
      iVar40 = iVar42;
    }
    iVar42 = iVar55;
    if (iVar55 < 0) {
      iVar42 = iVar55 + 1;
    }
    iVar28 = 0;
    if (iVar55 != 0) {
      iVar28 = ((iVar42 >> 1) + (iVar40 >> 3)) / iVar55;
    }
    if (iVar19 <= iVar28) {
      iVar28 = iVar19;
    }
    iVar42 = (iVar55 * iVar28 * 8) / 0xc;
    param_1[0x28] = iVar42;
    if (iVar28 < 2) {
      iVar28 = 1;
      goto LAB_00ef1930;
    }
  }
  local_198 = param_1 + 0x24;
  if ((iVar28 < 3) || (iVar42 < iVar7 * 0x18)) {
LAB_00ef1930:
    iVar19 = 0x44d;
    if (param_1[0xde7] != 0) {
      iVar19 = param_1[0xde7];
    }
    iVar20 = 1000;
    if (param_1[0xde3] != 0) {
      iVar20 = param_1[0xde3];
    }
    iVar42 = 0x3ea;
    if (iVar7 < 0x65) {
      iVar42 = iVar20;
    }
    iVar20 = 0x32;
    if (iVar7 != 0x19 || iVar42 == 1000) {
      iVar20 = iVar7;
    }
    if (iVar20 < 0x11) {
      if ((param_5 == 1) || ((iVar42 == 1000 && (iVar20 != 10)))) {
        bVar33 = iVar20 < 0xd;
        bVar27 = 0;
        iVar29 = 0x19;
        if (iVar20 != 0xc) {
          iVar29 = 0x10;
        }
        iVar42 = 1000;
      }
      else {
        iVar29 = 0x32;
        bVar27 = 0;
        if (iVar20 != 0) {
          bVar27 = (byte)(0x32 / iVar20);
        }
        bVar33 = 3;
      }
    }
    else {
      bVar27 = 0;
      bVar33 = iVar7 == 0x19 && iVar42 != 1000;
      iVar29 = iVar20;
    }
    if ((iVar19 < 0x450) || (iVar42 != 1000)) {
      if ((iVar19 == 0x44e) && (iVar42 == 0x3ea)) {
        iVar20 = 0x44d;
        iVar19 = param_1[0xddb];
      }
      else {
        iVar20 = 0x450;
        if (iVar42 != 0x3e9 || 0x450 < iVar19) {
          iVar20 = iVar19;
        }
        iVar19 = param_1[0xddb];
      }
    }
    else {
      iVar20 = 0x44f;
      iVar19 = param_1[0xddb];
    }
    if (iVar29 < 400) {
      bVar37 = 0;
      do {
        iVar29 = iVar29 * 2;
        bVar37 = bVar37 + 8;
      } while (iVar29 < 400);
    }
    else {
      bVar37 = 0;
    }
    if (iVar42 == 0x3ea) {
      bVar37 = (byte)((iVar20 - 0x44eU & ((int)(iVar20 - 0x44eU) >> 0x1f ^ 0xffffffffU) & 3) << 5) |
               bVar37 | 0x80;
    }
    else if (iVar42 == 1000) {
      bVar37 = bVar37 - 0x10 | (char)iVar20 * ' ' + 0x60U;
    }
    else {
      bVar37 = bVar37 - 0x10 | (byte)(iVar20 << 4) | 0x60;
    }
    iVar20 = 1;
    if (1 < bVar33) {
      iVar20 = 2;
    }
    if (iVar28 <= iVar20) {
      iVar28 = iVar20;
    }
    *local_150 = bVar33 | (iVar19 == 2) << 2 | bVar37;
    if (bVar33 == 3) {
      local_150[1] = bVar27;
    }
    if (param_1[0x25] == 0) {
      iVar19 = opus_packet_pad(local_150,iVar20,iVar28);
      if (iVar19 != 0) {
        iVar28 = -3;
      }
      iVar20 = iVar28;
    }
    return iVar20;
  }
  iVar19 = iVar28 * iVar7;
  iVar55 = iVar42;
  if (iVar7 < 0x32) {
    if ((iVar19 < 300) || (iVar42 < 0x960)) goto LAB_00ef1930;
    iVar40 = param_1[0x1c];
    iVar5 = param_1[10];
    iVar6 = param_1[0xb];
    uVar41 = 0;
    local_1e0 = 0;
  }
  else {
    iVar40 = param_1[0x1c];
    iVar5 = param_1[10];
    iVar6 = param_1[0xb];
    bVar17 = iVar7 + -0x32 != 0;
    if (bVar17) {
      iVar55 = iVar42 - (iVar40 * 0x28 + 0x14) * (iVar7 + -0x32);
    }
    uVar41 = (uint)bVar17;
    local_1e0 = (uint)bVar17;
  }
  if (iVar47 == 0) {
    iVar55 = iVar55 - iVar55 / 0xc;
    local_1e0 = uVar41;
  }
  local_1e4 = iVar19 * 8;
  if (param_1[0x1f] == 0xbb9) {
    iVar52 = 0x7f;
  }
  else if (param_1[0x1f] == 0xbba) {
    iVar52 = 0;
  }
  else if (param_1[0x23] < 0) {
    iVar52 = 0x73;
    if (param_1[0x1b] != 0x800) {
      iVar52 = 0x30;
    }
  }
  else {
    iVar52 = param_1[0x23] * 0x147 >> 8;
    if ((param_1[0x1b] == 0x801) && (0x72 < iVar52)) {
      iVar52 = 0x73;
    }
  }
  iVar54 = param_1[0x1e];
  iVar1 = iVar6 + 0x5a;
  iVar2 = iVar5 * 0xc + 0x14;
  if (iVar54 == -1000) {
    if (iVar40 != 2) goto LAB_00ef1c80;
    iVar54 = (iVar55 * iVar1) / 100;
    iVar55 = 16000;
    if (param_1[0xddb] != 2) {
      iVar55 = 18000;
    }
    iVar8 = 0;
    if (iVar2 != 0) {
      iVar8 = (iVar54 * iVar5) / iVar2;
    }
    iVar40 = 1;
    if ((int)(iVar55 + ((uint)(iVar52 * iVar52 * 2000) >> 0xe)) < iVar54 - iVar8) {
      iVar40 = 2;
    }
    param_1[0xddb] = iVar40;
  }
  else if (iVar40 == 2) {
    param_1[0xddb] = iVar54;
    iVar40 = iVar54;
  }
  else {
LAB_00ef1c80:
    param_1[0xddb] = iVar40;
  }
  iVar55 = iVar42;
  if (local_1e0 != 0) {
    iVar55 = iVar42 - (iVar40 * 0x28 + 0x14) * (iVar7 + -0x32);
  }
  local_1a8 = param_1 + 0xddb;
  if (iVar47 == 0) {
    iVar55 = iVar55 - iVar55 / 0xc;
    iVar54 = param_1[0x1b];
    if (iVar54 != 0x803) goto LAB_00ef1cf4;
LAB_00ef1e50:
    uVar41 = 0x3ea;
    param_1[0xde3] = 0x3ea;
    iVar55 = param_1[0x2c];
  }
  else {
    iVar54 = param_1[0x1b];
    if (iVar54 == 0x803) goto LAB_00ef1e50;
LAB_00ef1cf4:
    uVar41 = param_1[0x22];
    if (uVar41 == 0xfffffc18) {
      iVar9 = (iVar55 * iVar1) / 100;
      iVar55 = (int)(fVar59 * 10000.0 + (1.0 - fVar59) * 10000.0);
      iVar55 = iVar55 + (iVar52 * iVar52 *
                         ((int)(fVar59 * 44000.0 + (1.0 - fVar59) * 64000.0) - iVar55) >> 0xe);
      iVar8 = 0;
      if (iVar2 != 0) {
        iVar8 = (iVar9 * iVar5) / iVar2;
      }
      iVar4 = iVar55 + 8000;
      if (iVar54 != 0x800) {
        iVar4 = iVar55;
      }
      if (param_1[0xde4] == 0x3ea) {
        iVar55 = iVar4 + -4000;
      }
      else {
        iVar55 = iVar4 + 4000;
        if (param_1[0xde4] < 1) {
          iVar55 = iVar4;
        }
      }
      uVar41 = 1000;
      if (iVar55 <= iVar9 - iVar8) {
        uVar41 = 0x3ea;
      }
      param_1[0xde3] = uVar41;
      if ((param_1[0xc] != 0) && (0x80 - iVar52 >> 4 < iVar5)) {
        uVar41 = 1000;
        param_1[0xde3] = 1000;
      }
      if (param_1[0x2e] == 0) {
        param_1[0xe] = 0;
      }
      else {
        param_1[0xe] = (uint)(local_d0[0] == 0 && local_1e8 == 0);
        if ((100 < iVar52) && (local_d0[0] == 0 && local_1e8 == 0)) {
          uVar41 = 1000;
          param_1[0xde3] = 1000;
        }
      }
      iVar55 = 9000;
      if (local_1e0 == 0) {
        iVar55 = 6000;
      }
      iVar54 = 0;
      if (iVar29 << 3 != 0) {
        iVar54 = (int)(iVar55 * param_3) / (iVar29 << 3);
      }
      if (iVar28 < iVar54) goto LAB_00ef1e50;
    }
    else {
      param_1[0xde3] = uVar41;
    }
    if (((int)param_3 < iVar29 / 100) && (uVar41 != 0x3ea)) {
      uVar41 = 0x3ea;
      param_1[0xde3] = 0x3ea;
    }
    iVar55 = param_1[0x2c];
  }
  if (iVar55 != 0) {
    uVar41 = 0x3ea;
    param_1[0xde3] = 0x3ea;
  }
  local_190 = (uint *)(param_1 + 0xde3);
  uVar35 = param_1[0xde4];
  if ((int)uVar35 < 1) {
    local_1c8 = (ulong)local_1c8._4_4_ << 0x20;
    local_1cc = 0;
LAB_00ef1f54:
    local_19c = 0;
    if (iVar40 == 1) goto LAB_00ef1f5c;
LAB_00ef1fdc:
    param_1[0x11] = 0;
  }
  else {
    uVar21 = (uint)((uVar35 == 0x3ea) != (uVar41 != 0x3ea));
    local_1cc = uVar21 ^ 1;
    local_1c8 = CONCAT44(local_1c8._4_4_,uVar21) ^ 1;
    if (uVar35 == 0x3ea) {
joined_r0x00ef1fa4:
      local_19c = 0;
    }
    else {
      if (uVar41 != 0x3ea) goto LAB_00ef1f54;
      if ((int)param_3 < iVar29 / 100) {
        local_1c8 = (ulong)uVar44 << 0x20;
        local_1cc = 0;
        uVar41 = 0x3ea;
        goto joined_r0x00ef1fa4;
      }
      local_1c8 = (ulong)uVar44 << 0x20;
      local_19c = 1;
      *local_190 = uVar35;
      local_1cc = 1;
      uVar41 = uVar35;
    }
    if (iVar40 != 1) goto LAB_00ef1fdc;
LAB_00ef1f5c:
    if ((((param_1[0xde5] != 2) || (param_1[0x11] != 0)) || (uVar35 == 0x3ea)) || (uVar41 == 0x3ea))
    goto LAB_00ef1fdc;
    iVar40 = 2;
    param_1[0x11] = 1;
    param_1[0xddb] = 2;
  }
  if (local_1e0 != 0) {
    iVar42 = iVar42 - (iVar40 * 0x28 + 0x14) * (iVar7 + -0x32);
  }
  if (iVar47 == 0) {
    iVar42 = iVar42 - iVar42 / 0xc;
  }
  iVar42 = (iVar42 * iVar1) / 100;
  local_1c0 = CONCAT44(local_1c0._4_4_,iVar19);
  local_180 = pfVar39;
  uStack_178 = uVar25;
  if ((uVar41 | 1) == 0x3e9) {
    if (iVar6 < 2) {
      iVar42 = (iVar42 * 4) / 5;
    }
    iVar29 = iVar5 * 6 + 10;
    iVar47 = 0;
    if (iVar29 != 0) {
      iVar47 = (iVar42 * iVar5) / iVar29;
    }
    iVar42 = iVar42 - iVar47;
    if (uVar41 != 0x3ea) goto LAB_00ef210c;
    local_1d8 = (int *)((ulong)local_1d8._4_4_ << 0x20);
LAB_00ef2180:
    bVar17 = true;
LAB_00ef2184:
    iVar29 = (iVar52 * iVar52 * 0x9c4 >> 0xe) + 11000;
    iVar47 = (iVar52 * iVar52 * 2000 >> 0xe) + 12000;
    if (param_1[0xdea] == 0) {
      iVar40 = param_1[0xde8];
      iVar55 = -2000;
      if (iVar40 < 0x451) {
        iVar55 = 2000;
      }
      if (iVar47 + iVar55 <= iVar42) goto LAB_00ef2238;
      iVar47 = -1000;
      if (iVar40 < 0x450) {
        iVar47 = 1000;
      }
      if (iVar29 + iVar47 <= iVar42) goto LAB_00ef2240;
      iVar29 = 0x25e4;
      if (0x44e < iVar40) {
        iVar29 = 0x206c;
      }
      if (iVar42 < iVar29) {
        iVar29 = 0x25e4;
        if (0x44d < iVar40) {
          iVar29 = 0x206c;
        }
        if (iVar42 < iVar29) {
          uVar44 = 0x44d;
          goto LAB_00ef224c;
        }
      }
      uVar44 = 0x44f;
    }
    else if (iVar42 < iVar47) {
      if (iVar42 < iVar29) {
        uVar44 = 0x44d;
        if (8999 < iVar42) {
          uVar44 = 0x44f;
        }
      }
      else {
LAB_00ef2240:
        uVar44 = 0x450;
      }
    }
    else {
LAB_00ef2238:
      uVar44 = 0x451;
    }
LAB_00ef224c:
    param_1[0xde8] = uVar44;
    param_1[0xde7] = uVar44;
    if (((!bVar17 && param_1[0xdea] == 0) && (0x44f < uVar44)) && (param_1[0x16] == 0)) {
      uVar44 = 0x44f;
      param_1[0xde7] = 0x44f;
    }
    uVar35 = param_1[0x21];
    bVar15 = bVar17;
    if ((int)uVar44 <= param_1[0x21]) goto LAB_00ef2f1c;
LAB_00ef2290:
    uVar44 = uVar35;
    param_1[0xde7] = uVar44;
    uVar35 = param_1[0x20];
    bVar17 = bVar15;
    if (uVar35 != 0xfffffc18) goto LAB_00ef22a4;
LAB_00ef2f28:
    if (0x752 < iVar19) goto LAB_00ef2f30;
LAB_00ef22b4:
    if (uVar41 == 0x3ea) goto LAB_00ef2f30;
    if (0x44e < (int)uVar44) {
      uVar44 = 0x44f;
    }
    param_1[0xde7] = uVar44;
    iVar19 = *local_198;
    if (24000 < iVar19) goto LAB_00ef22dc;
LAB_00ef2f40:
    puVar48 = (uint *)(param_1 + 0xde7);
    if (0x450 < (int)uVar44) {
      uVar44 = 0x450;
      *puVar48 = 0x450;
    }
    if (iVar19 < 0x3e81) {
      if (0x44f < (int)uVar44) {
        uVar44 = 0x44f;
        *puVar48 = 0x44f;
      }
      if (iVar19 < 0x2ee1) {
        uVar21 = 0x44e;
        if ((int)uVar44 < 0x44f) {
          uVar21 = uVar44;
        }
        uVar41 = 0x44d;
        if (8000 < iVar19 || (int)uVar21 < 0x44e) {
          uVar41 = uVar21;
        }
        if (((int)uVar44 < 0x44f) && (8000 < iVar19 || (int)uVar21 < 0x44e)) goto LAB_00ef22e0;
        *puVar48 = uVar41;
        uVar21 = *puVar58;
        goto joined_r0x00ef2fbc;
      }
    }
    uVar21 = *puVar58;
    uVar41 = uVar44;
  }
  else {
    if (uVar41 == 0x3ea) {
      if (iVar6 < 5) {
        local_1d8 = (int *)((ulong)local_1d8._4_4_ << 0x20);
        uVar41 = 0x3ea;
        iVar42 = (iVar42 * 9) / 10;
      }
      else {
        local_1d8 = (int *)((ulong)local_1d8._4_4_ << 0x20);
        uVar41 = 0x3ea;
      }
      goto LAB_00ef2180;
    }
    iVar29 = 0;
    if (iVar2 != 0) {
      iVar29 = (iVar42 * iVar5) / iVar2;
    }
    iVar42 = iVar42 - iVar29;
LAB_00ef210c:
    if (uVar35 == 0x3ea) {
      FUN_00efddf0((long)param_1 + (long)iVar20,param_1[0x2d],auStack_138);
      uVar41 = param_1[0xde3];
      local_1d8 = (int *)CONCAT44(local_1d8._4_4_,1);
      iVar19 = (int)local_1c0;
    }
    else {
      local_1d8 = (int *)((ulong)local_1d8._4_4_ << 0x20);
    }
    if (uVar41 == 0x3ea) goto LAB_00ef2180;
    if ((param_1[0xdea] != 0) || (param_1[0x15] != 0)) {
      bVar17 = false;
      goto LAB_00ef2184;
    }
    uVar44 = param_1[0xde7];
    bVar17 = false;
    bVar15 = false;
    uVar35 = param_1[0x21];
    if (param_1[0x21] < (int)uVar44) goto LAB_00ef2290;
LAB_00ef2f1c:
    uVar35 = param_1[0x20];
    if (uVar35 == 0xfffffc18) goto LAB_00ef2f28;
LAB_00ef22a4:
    uVar44 = uVar35;
    param_1[0xde7] = uVar44;
    uVar35 = uVar44;
    if (iVar19 < 0x753) goto LAB_00ef22b4;
LAB_00ef2f30:
    iVar19 = *local_198;
    if (iVar19 < 0x5dc1) goto LAB_00ef2f40;
LAB_00ef22dc:
    uVar41 = uVar44;
LAB_00ef22e0:
    uVar21 = *puVar58;
  }
joined_r0x00ef2fbc:
  if ((uVar21 != 0) && (uVar35 == 0xfffffc18)) {
    iVar19 = *local_1a8;
    if ((iVar19 * 18000 < iVar42) || (!bVar17)) {
      if ((bool)(iVar42 <= iVar19 * 24000 & bVar17)) {
        uVar44 = 0x44e;
      }
      else if (iVar19 * 30000 < iVar42) {
        uVar44 = 0x450;
        if (iVar19 * 44000 < iVar42) {
          uVar44 = 0x451;
        }
      }
      else {
        uVar44 = 0x44f;
      }
    }
    else {
      uVar44 = 0x44d;
    }
    if ((int)uVar21 <= (int)uVar44) {
      uVar21 = uVar44;
    }
    if ((int)uVar21 <= (int)uVar41) {
      uVar41 = uVar21;
    }
    *puVar58 = uVar21;
    param_1[0xde7] = uVar41;
  }
  puVar58 = (uint *)(param_1 + 0xde7);
  iVar19 = param_1[10];
  if (bVar17 || (param_1[0xc] == 0 || iVar19 == 0)) {
    uVar44 = 0;
  }
  else {
    iVar29 = iVar19;
    if (0x18 < iVar19) {
      iVar29 = 0x19;
    }
    iVar47 = uVar41 * 2;
    iVar55 = (int)(0x7d - (long)iVar29);
    if (param_1[0xd] == 0) {
      iVar29 = (int)((ulong)((long)(((&DAT_002e1220)[iVar47 + -0x899] +
                                    (&DAT_002e1220)[iVar47 + -0x89a]) * iVar55) * 0x28f) >> 0x10);
      uVar44 = (uint)(iVar29 < iVar42);
      if ((iVar42 <= iVar29) && (5 < iVar19)) {
        lVar31 = (long)(int)uVar41;
        iVar47 = iVar47 + -0x89c;
        uVar44 = uVar41;
        do {
          uVar44 = uVar44 - 1;
          if (lVar31 < 0x44e) goto LAB_00ef258c;
          iVar19 = (&DAT_002e1220)[iVar47];
          iVar29 = (&DAT_002e1220)[iVar47 + 1];
          lVar31 = lVar31 + -1;
          *puVar58 = uVar44;
          iVar47 = iVar47 + -2;
        } while (iVar42 <= (int)((ulong)((long)((iVar29 + iVar19) * iVar55) * 0x28f) >> 0x10));
        goto LAB_00ef2584;
      }
    }
    else if (param_1[0xd] == 1) {
      iVar29 = (int)((ulong)((long)(((&DAT_002e1220)[iVar47 + -0x89a] -
                                    (&DAT_002e1220)[iVar47 + -0x899]) * iVar55) * 0x28f) >> 0x10);
      uVar44 = (uint)(iVar29 < iVar42);
      if ((5 < iVar19) && (iVar42 <= iVar29)) {
        lVar31 = (long)(int)uVar41;
        iVar47 = iVar47 + -0x89c;
        uVar44 = uVar41;
        do {
          uVar44 = uVar44 - 1;
          if (lVar31 < 0x44e) goto LAB_00ef258c;
          iVar19 = (&DAT_002e1220)[iVar47];
          iVar29 = (&DAT_002e1220)[iVar47 + 1];
          lVar31 = lVar31 + -1;
          *puVar58 = uVar44;
          iVar47 = iVar47 + -2;
        } while (iVar42 <= (int)((ulong)((long)((iVar19 - iVar29) * iVar55) * 0x28f) >> 0x10));
        goto LAB_00ef2584;
      }
    }
    else {
      iVar29 = (int)((ulong)((long)(int)(&DAT_002e1220)[iVar47 + -0x89a] * (0x7d - (long)iVar29) *
                            0x28f) >> 0x10);
      uVar44 = (uint)(iVar29 < iVar42 || 5 < iVar19);
      if ((5 < iVar19) && (iVar42 <= iVar29)) {
        lVar31 = (long)(int)uVar41;
        iVar47 = iVar47 + -0x89c;
        uVar44 = uVar41;
        do {
          uVar44 = uVar44 - 1;
          if (lVar31 < 0x44e) goto LAB_00ef258c;
          iVar19 = (&DAT_002e1220)[iVar47];
          lVar31 = lVar31 + -1;
          *puVar58 = uVar44;
          iVar47 = iVar47 + -2;
        } while (iVar42 <= (int)((ulong)((long)iVar19 * (long)iVar55 * 0x28f) >> 0x10));
LAB_00ef2584:
        uVar44 = 1;
      }
    }
  }
LAB_00ef2594:
  param_1[0xd] = uVar44;
  FUN_00efd578(local_168,0xfc4,local_154);
  uVar44 = param_1[0xde3];
  if ((uVar44 == 0x3ea) && (*puVar58 == 0x44e)) {
    *puVar58 = 0x44f;
  }
  if (param_1[0x2c] == 0) {
    uVar41 = *puVar58;
    if ((uVar44 != 1000) || ((int)uVar41 < 0x450)) goto LAB_00ef25f8;
    uVar44 = 0x3e9;
LAB_00ef2628:
    *local_190 = uVar44;
  }
  else {
    uVar41 = 0x44d;
    *puVar58 = 0x44d;
LAB_00ef25f8:
    if (((int)uVar41 < 0x450) && (uVar44 == 0x3e9)) {
      uVar44 = 1000;
      goto LAB_00ef2628;
    }
  }
  iVar19 = *local_198;
  iVar29 = iVar19 / 0x32;
  if ((iVar29 < (int)param_3) && (uVar44 != 1000)) {
    iVar19 = 0;
    if (iVar29 != 0) {
      iVar19 = (int)param_3 / iVar29;
    }
joined_r0x00ef281c:
    if ((int)local_180 != -1) {
      *(float **)(param_1 + 0x775) = local_180;
    }
    iVar19 = FUN_00ef4cd4(param_1,local_160,iVar19,iVar29,local_150,param_5,local_19c,local_154,
                          CONCAT44(uVar34,param_13));
    return iVar19;
  }
  iVar47 = (iVar19 * 3) / 0x32;
  if (iVar47 < (int)param_3) {
    iVar20 = iVar29;
    if (uVar44 == 1000) {
      if ((iVar19 << 1) / 0x19 == param_3) {
        iVar29 = iVar19 / 0x19;
        iVar19 = 0;
        if (iVar29 != 0) {
          iVar19 = (int)param_3 / iVar29;
        }
        goto joined_r0x00ef281c;
      }
      iVar20 = iVar47;
      if ((iVar19 * 3) / 0x19 != param_3) {
        iVar20 = iVar29;
      }
    }
    iVar19 = 0;
    iVar29 = iVar20;
    if (iVar20 != 0) {
      iVar19 = (int)param_3 / iVar20;
    }
    goto joined_r0x00ef281c;
  }
  if (param_1[0xde9] != 0) {
    local_1d8 = (int *)CONCAT44(local_1d8._4_4_,2);
    local_1cc = 1;
    param_1[0xde9] = 0;
    local_1c8 = CONCAT44(local_1c8._4_4_,1);
  }
  local_20c = 0;
  if (local_1cc == 0) {
    local_1ec = 0;
  }
  else {
    local_1ec = 0;
    if (uVar44 != 0x3ea) {
      iVar29 = *local_1a8 * 0x28 + 0x14;
      iVar47 = 0;
      if (iVar7 != 0) {
        iVar47 = 48000 / iVar7;
      }
      iVar55 = 0;
      if (iVar47 + 0xf0 != 0) {
        iVar55 = ((iVar28 * 8 + iVar29 * -2) * 0xf0) / (iVar47 + 0xf0);
      }
      iVar55 = iVar55 + iVar29;
      uVar44 = ((param_1[0x28] + iVar29 * (200 - iVar7)) * 3) / 0xc80;
      iVar29 = iVar55 + 7;
      if (-1 < iVar55) {
        iVar29 = iVar55;
      }
      if (iVar29 >> 3 <= (int)uVar44) {
        uVar44 = iVar29 >> 3;
      }
      local_20c = uVar44;
      if (0x100 < (int)uVar44) {
        local_20c = 0x101;
      }
      if ((int)uVar44 <= (int)(*local_1a8 << 3 | 4U)) {
        local_20c = 0;
      }
      local_1ec = 0;
      if (local_20c != 0) {
        local_1ec = local_1cc;
      }
    }
  }
  iVar29 = 0;
  if (iVar19 << 3 != 0) {
    iVar29 = (int)(param_1[0x28] * param_3) / (iVar19 << 3);
  }
  local_218 = local_150 + 1;
  iVar19 = iVar28 - local_20c;
  if (iVar29 <= (int)(iVar28 - local_20c)) {
    iVar19 = iVar29;
  }
  local_1cc = iVar28 + -1;
  local_1f8 = (long)param_1 + (long)iVar20;
  local_154 = uVar41;
  FUN_00ee1bb4(auStack_138);
  local_210 = local_184 + param_3;
  pfVar39 = (float *)((long)afStack_230 -
                     ((ulong)(uint)(param_1[0x1c] * local_210) * 4 + 0xf & 0x7fffffff0));
  local_208 = param_1 + 0xdf3;
  uVar44 = param_1[0x1c] * local_184;
  local_200 = (undefined1 *)afStack_230;
  memcpy(pfVar39,local_208 + (int)((param_1[0x2b] - local_184) * param_1[0x1c]),
         -(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2);
  if (param_1[0xde3] == 0x3ea) {
    iVar20 = FUN_00eedbe8(0x3c);
    iVar20 = iVar20 << 8;
  }
  else {
    iVar20 = *(int *)(local_1f8 + 8);
  }
  iVar20 = param_1[0xddd] + (int)((ulong)((long)(iVar20 - param_1[0xddd]) * 0x3d7) >> 0x10);
  param_1[0xddd] = iVar20;
  sVar18 = FUN_00eedc40(iVar20 >> 8);
  pfVar32 = local_160;
  puVar48 = local_190;
  iVar20 = param_1[0x1c];
  pfVar30 = pfVar39 + (int)(iVar20 * local_184);
  pfVar24 = (float *)(param_1 + 0xddf);
  iVar29 = (int)local_1c0;
  local_180 = pfVar39;
  if (param_1[0x1b] == 0x800) {
    iVar55 = param_1[0x24] / 1000;
    iVar47 = 0;
    if (iVar55 != 0) {
      iVar47 = (sVar18 * 0x9a7) / iVar55;
    }
    uVar44 = iVar47 * -0x1d7 + 0x10000000;
    fVar59 = (float)(int)((ulong)((long)((int)uVar44 >> 6) * (long)((int)uVar44 >> 6)) >> 0x10) *
             3.7252903e-09;
    fVar60 = (float)(int)((ulong)(((long)(((long)iVar47 * (long)iVar47 * 0x10000 &
                                          0xffffffff00000000U) + 0xff80000000000000) >> 0x20) *
                                 ((long)((ulong)uVar44 << 0x20) >> 0x26)) >> 0x10) * 3.7252903e-09;
    fVar62 = (float)(iVar47 * 0x3ae + -0x20000000) * 3.7252903e-09;
    if (0 < (int)param_3) {
      fVar64 = (float)param_1[0xddf];
      fVar63 = (float)param_1[0xde0];
      lVar31 = 0;
      uVar36 = (ulong)param_3;
      do {
        uVar36 = uVar36 - 1;
        fVar69 = (float)(int)uVar44 * 3.7252903e-09 * *(float *)((long)pfVar32 + lVar31);
        fVar70 = fVar64 + fVar69;
        fVar64 = fVar62 * *(float *)((long)pfVar32 + lVar31) + (fVar63 - fVar60 * fVar70);
        fVar63 = (fVar69 - fVar59 * fVar70) + 1e-30;
        param_1[0xddf] = (int)fVar64;
        param_1[0xde0] = (int)fVar63;
        *(float *)((long)pfVar30 + lVar31) = fVar70;
        lVar31 = lVar31 + (long)iVar20 * 4;
      } while (uVar36 != 0);
    }
    if ((iVar20 == 2) && (0 < (int)param_3)) {
      fVar64 = (float)param_1[0xde1];
      fVar63 = (float)param_1[0xde2];
      uVar36 = (ulong)param_3;
      pfVar32 = local_160 + 1;
      pfVar38 = pfVar30 + 1;
      do {
        uVar36 = uVar36 - 1;
        fVar69 = (float)(int)uVar44 * 3.7252903e-09 * *pfVar32;
        fVar70 = fVar64 + fVar69;
        fVar64 = fVar62 * *pfVar32 + (fVar63 - fVar60 * fVar70);
        fVar63 = (fVar69 - fVar59 * fVar70) + 1e-30;
        param_1[0xde1] = (int)fVar64;
        param_1[0xde2] = (int)fVar63;
        *pfVar38 = fVar70;
        pfVar32 = pfVar32 + 2;
        pfVar38 = pfVar38 + 2;
      } while (uVar36 != 0);
    }
  }
  else {
    fVar59 = *pfVar24;
    fVar60 = 18.900002 / (float)param_1[0x24];
    fVar62 = 1.0 - fVar60;
    if (iVar20 == 2) {
      fVar63 = (float)param_1[0xde1];
      if (0 < (int)param_3) {
        uVar36 = (ulong)param_3;
        pfVar38 = pfVar30;
        do {
          uVar36 = uVar36 - 1;
          fVar64 = (float)*(undefined8 *)pfVar32;
          fVar70 = fVar64 - fVar59;
          fVar69 = (float)((ulong)*(undefined8 *)pfVar32 >> 0x20);
          fVar67 = fVar69 - fVar63;
          fVar59 = fVar62 * fVar59 + fVar60 * fVar64 + 1e-30;
          fVar63 = fVar62 * fVar63 + fVar60 * fVar69 + 1e-30;
          *(ulong *)pfVar38 = CONCAT44(fVar67,fVar70);
          pfVar32 = pfVar32 + 2;
          pfVar38 = pfVar38 + 2;
        } while (uVar36 != 0);
      }
      param_1[0xddf] = (int)fVar59;
      param_1[0xde1] = (int)fVar63;
    }
    else {
      if (0 < (int)param_3) {
        uVar36 = (ulong)param_3;
        pfVar38 = pfVar30;
        do {
          uVar36 = uVar36 - 1;
          fVar63 = *pfVar32 - fVar59;
          fVar59 = fVar62 * fVar59 + fVar60 * *pfVar32 + 1e-30;
          *pfVar38 = fVar63;
          pfVar32 = pfVar32 + 1;
          pfVar38 = pfVar38 + 1;
        } while (uVar36 != 0);
      }
      *pfVar24 = fVar59;
    }
  }
  if (param_13 != 0) {
    fVar59 = (float)FUN_00edbce8(pfVar30,pfVar30,iVar20 * param_3);
    if (fVar59 < 1e+09) {
      puVar48 = local_190;
      iVar29 = (int)local_1c0;
      if (!NAN(fVar59)) goto LAB_00ef2c88;
    }
    uVar44 = param_1[0x1c] * param_3;
    memset(local_180 + (int)(param_1[0x1c] * local_184),0,
           -(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2);
    pfVar24[0] = 0.0;
    pfVar24[1] = 0.0;
    param_1[0xde1] = 0;
    param_1[0xde2] = 0;
    puVar48 = local_190;
    iVar29 = (int)local_1c0;
  }
LAB_00ef2c88:
  piVar22 = local_1d8;
  if (*puVar48 == 0x3ea) {
    local_1c0 = 0x3f800000;
    uStack_1b8 = 0;
    uVar44 = local_184;
  }
  else {
    lVar31 = (long)pfVar39 - ((ulong)(param_1[0x1c] * param_3) * 2 + 0xf & 0x3fffffff0);
    local_21c = (uint)(0.1 <= local_ac);
    if (local_d0[0] == 0) {
      local_21c = 0xffffffff;
    }
    iVar19 = (iVar19 * 8 + -8) * iVar7;
    iVar20 = (int)local_1d8;
    local_228 = pfVar39;
    local_1c0._0_4_ = iVar29;
    if (param_1[0xde3] == 0x3e9) {
      lVar43 = 1;
      iVar29 = 1;
      if (param_1[0x24] == param_3 * 0x32) {
        iVar29 = 2;
      }
      uVar44 = iVar29 + param_1[0xd] * 2;
      iVar29 = param_1[0xddb];
      iVar47 = 0;
      if (iVar29 != 0) {
        iVar47 = iVar19 / iVar29;
      }
      if (iVar47 < 12000) {
LAB_00ef418c:
        iVar5 = *(int *)(&UNK_002e1234 + lVar43 * 0x14);
        uVar36 = -(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2;
        iVar40 = (&DAT_002e1248)[lVar43 * 5];
        iVar6 = iVar40 - iVar5;
        iVar55 = 0;
        if (iVar6 != 0) {
          iVar55 = ((iVar47 - iVar5) * *(int *)((long)(&DAT_002e1248 + lVar43 * 5) + uVar36) +
                   (iVar40 - iVar47) * *(int *)((long)(&UNK_002e1234 + lVar43 * 0x14) + uVar36)) /
                   iVar6;
        }
      }
      else {
        if (iVar47 < 16000) {
          lVar43 = 2;
          goto LAB_00ef418c;
        }
        if (iVar47 < 20000) {
          lVar43 = 3;
          goto LAB_00ef418c;
        }
        if (iVar47 < 24000) {
          lVar43 = 4;
          goto LAB_00ef418c;
        }
        if (iVar47 < 32000) {
          lVar43 = 5;
          goto LAB_00ef418c;
        }
        if (iVar47 < 64000) {
          lVar43 = 6;
          goto LAB_00ef418c;
        }
        iVar55 = iVar47 + -63999;
        if (-1 < iVar47 + -64000) {
          iVar55 = iVar47 + -64000;
        }
        iVar55 = (&DAT_002e12c0)[(int)uVar44] + (iVar55 >> 1);
      }
      iVar40 = iVar55 + 100;
      if (param_1[0x25] != 0) {
        iVar40 = iVar55;
      }
      lVar43 = *(long *)(param_1 + 0xdec);
      iVar55 = iVar40 + 300;
      if (local_154 != 0x450) {
        iVar55 = iVar40;
      }
      iVar40 = iVar55 * iVar29 + -1000;
      if (iVar47 < 12000 || iVar29 != 2) {
        iVar40 = iVar55 * iVar29;
      }
      param_1[9] = iVar40;
      if (lVar43 == 0) {
        dVar61 = exp((double)((float)(iVar40 - iVar19) * 0.0009765625) * 0.6931471805599453);
        fVar59 = 1.0 - (float)dVar61;
        lVar43 = *(long *)(param_1 + 0xdec);
        goto joined_r0x00ef2eb0;
      }
      fVar59 = 1.0;
      iVar19 = param_1[0x25];
joined_r0x00ef4280:
      if ((iVar19 != 0) && (param_1[0x2c] == 0)) {
        uVar44 = *puVar58;
        if (uVar44 == 0x44d) {
          fVar60 = 8000.0;
          lVar46 = 0xd;
          iVar19 = param_1[0x1c];
joined_r0x00ef4334:
          lVar26 = (long)iVar19;
          if (iVar19 < 1) goto LAB_00ef4338;
LAB_00ef42b8:
          uVar36 = 0;
          lVar66 = 0;
          fVar62 = 0.0;
          do {
            pfVar39 = (float *)(lVar43 + uVar36 * 4);
            lVar68 = lVar46;
            do {
              fVar64 = *pfVar39;
              fVar63 = fVar64;
              if (0.5 <= fVar64) {
                fVar63 = 0.5;
              }
              fVar69 = -2.0;
              if (-2.0 < fVar63) {
                fVar69 = 0.5;
              }
              bVar17 = false;
              bVar15 = true;
              bVar16 = false;
              if (fVar64 < 0.5) {
                bVar17 = false;
                bVar15 = false;
                bVar16 = true;
                if (!NAN(fVar63)) {
                  bVar17 = fVar63 < -2.0;
                  bVar15 = fVar63 == -2.0;
                  bVar16 = false;
                }
              }
              if (!bVar15 && bVar17 == bVar16) {
                fVar69 = fVar64;
              }
              fVar63 = fVar69 * 0.5;
              if (fVar69 <= 0.0) {
                fVar63 = fVar69;
              }
              lVar68 = lVar68 + -1;
              fVar62 = fVar62 + fVar63;
              pfVar39 = pfVar39 + 1;
            } while (lVar68 != 0);
            lVar66 = lVar66 + 1;
            uVar36 = (ulong)((int)uVar36 + 0x15);
          } while (lVar66 < lVar26);
        }
        else {
          if (uVar44 != 0x44e) {
            fVar60 = 16000.0;
            lVar46 = 0x11;
            iVar19 = param_1[0x1c];
            goto joined_r0x00ef4334;
          }
          fVar60 = 12000.0;
          lVar46 = 0xf;
          lVar26 = (long)param_1[0x1c];
          if (0 < param_1[0x1c]) goto LAB_00ef42b8;
LAB_00ef4338:
          fVar62 = 0.0;
        }
        iVar19 = (int)(fVar60 * ((fVar62 / (float)(int)lVar46) * (float)(int)lVar26 + 0.2));
        iVar29 = (param_1[9] * -2) / 3;
        if (iVar19 <= iVar29) {
          iVar19 = iVar29;
        }
        if ((uVar44 & 0xfffffffe) == 0x450) {
          iVar19 = (iVar19 * 3) / 5;
        }
        param_1[9] = iVar19 + param_1[9];
      }
    }
    else {
      param_1[9] = iVar19;
      fVar59 = 1.0;
      lVar43 = *(long *)(param_1 + 0xdec);
joined_r0x00ef2eb0:
      if (lVar43 != 0) {
        iVar19 = param_1[0x25];
        goto joined_r0x00ef4280;
      }
    }
    iVar19 = param_1[0x24];
    iVar29 = param_1[0x1c];
    iVar47 = param_1[0xddb];
    iVar55 = 0;
    if (iVar19 != 0) {
      iVar55 = (int)(param_3 * 1000) / iVar19;
    }
    param_1[8] = iVar55;
    param_1[2] = iVar29;
    param_1[3] = iVar47;
    if (local_154 == 0x44d) {
      uVar44 = 8000;
    }
    else if (local_154 == 0x44e) {
      uVar44 = 12000;
    }
    else {
      uVar44 = 16000;
    }
    iVar40 = param_1[0xde3];
    param_1[5] = 16000;
    iVar55 = 16000;
    if (iVar40 != 0x3e9) {
      iVar55 = 8000;
    }
    param_1[6] = iVar55;
    param_1[7] = uVar44;
    if (iVar40 == 1000) {
      if (local_1e0 != 0) {
        local_1e4 = ((int)local_1c0 << 4) / 3;
      }
      if (local_1e4 < 8000) {
        param_1[5] = 12000;
        if (0x176 < uVar44 >> 5) {
          uVar44 = 12000;
        }
        param_1[7] = uVar44;
        if (local_1e4 < 7000) {
          param_1[5] = 8000;
          param_1[7] = 8000;
        }
      }
    }
    iVar55 = local_1cc * 8;
    param_1[0xf] = (uint)(param_1[0x25] == 0);
    param_1[0x10] = iVar55;
    if ((1 < (int)local_20c) && (local_1ec != 0)) {
      iVar55 = iVar55 - (local_20c << 3 | 1);
      param_1[0x10] = iVar55;
      if (iVar40 == 0x3e9) {
        iVar55 = iVar55 + -0x14;
        param_1[0x10] = iVar55;
      }
    }
    local_1d8 = param_1 + 2;
    if (param_1[0x25] == 0) {
      if (iVar40 != 0x3e9) goto LAB_00ef4648;
      iVar47 = 0;
      if (iVar19 != 0) {
        iVar47 = (int)(param_1[9] * param_3) / iVar19;
      }
      if (iVar47 <= iVar55) {
        iVar55 = iVar47;
      }
LAB_00ef4644:
      param_1[0x10] = iVar55;
    }
    else if (iVar40 == 0x3e9) {
      lVar43 = 1;
      iVar40 = 0;
      if (param_3 != 0) {
        iVar40 = (iVar55 * iVar19) / (int)param_3;
      }
      iVar55 = 0;
      if (iVar47 != 0) {
        iVar55 = iVar40 / iVar47;
      }
      iVar40 = 1;
      if (iVar19 == param_3 * 0x32) {
        iVar40 = 2;
      }
      uVar44 = iVar40 + param_1[0xd] * 2;
      if (iVar55 < 12000) {
LAB_00ef45d8:
        iVar6 = *(int *)(&UNK_002e1234 + lVar43 * 0x14);
        uVar36 = -(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2;
        iVar5 = (&DAT_002e1248)[lVar43 * 5];
        iVar52 = iVar5 - iVar6;
        iVar40 = 0;
        if (iVar52 != 0) {
          iVar40 = ((iVar55 - iVar6) * *(int *)((long)(&DAT_002e1248 + lVar43 * 5) + uVar36) +
                   (iVar5 - iVar55) * *(int *)((long)(&UNK_002e1234 + lVar43 * 0x14) + uVar36)) /
                   iVar52;
        }
      }
      else {
        if (iVar55 < 16000) {
          lVar43 = 2;
          goto LAB_00ef45d8;
        }
        if (iVar55 < 20000) {
          lVar43 = 3;
          goto LAB_00ef45d8;
        }
        if (iVar55 < 24000) {
          lVar43 = 4;
          goto LAB_00ef45d8;
        }
        if (iVar55 < 32000) {
          lVar43 = 5;
          goto LAB_00ef45d8;
        }
        if (iVar55 < 64000) {
          lVar43 = 6;
          goto LAB_00ef45d8;
        }
        iVar40 = iVar55 + -63999;
        if (-1 < iVar55 + -64000) {
          iVar40 = iVar55 + -64000;
        }
        iVar40 = (&DAT_002e12c0)[(int)uVar44] + (iVar40 >> 1);
      }
      iVar5 = iVar40 + 300;
      if (local_154 != 0x450) {
        iVar5 = iVar40;
      }
      iVar40 = iVar5 * iVar47 + -1000;
      if (iVar55 < 12000 || iVar47 != 2) {
        iVar40 = iVar5 * iVar47;
      }
      iVar55 = 0;
      if (iVar19 != 0) {
        iVar55 = (int)(iVar40 * param_3) / iVar19;
      }
      goto LAB_00ef4644;
    }
LAB_00ef4648:
    uStack_1b8 = 0;
    local_1c0 = (ulong)(uint)fVar59;
    if (iVar20 != 0) {
      local_140 = local_140 & 0xffffffff00000000;
      uVar44 = 0;
      if (iVar19 != 0) {
        uVar44 = 48000 / iVar19;
      }
      pfVar39 = *(float **)(local_90[0] + 0x48);
      lVar43 = (long)(((param_1[0x2b] - iVar19 / 400) - param_1[0x1d]) * iVar29);
      uVar41 = 0;
      if (uVar44 != 0) {
        uVar41 = *(int *)(local_90[0] + 4) / (int)uVar44;
      }
      if (iVar29 == 1) {
        if (0 < (int)uVar41) {
          uVar36 = (ulong)uVar41;
          pfVar30 = (float *)(param_1 + lVar43 + 0xdf3);
          do {
            fVar59 = *pfVar39;
            uVar36 = uVar36 - 1;
            pfVar39 = (float *)((long)pfVar39 +
                               (-(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2))
            ;
            fVar59 = fVar59 * fVar59;
            *pfVar30 = *pfVar30 * (fVar59 + (1.0 - fVar59) * 0.0);
            pfVar30 = pfVar30 + 1;
          } while (uVar36 != 0);
        }
      }
      else if (0 < (int)uVar41) {
        lVar46 = (long)(int)uVar44;
        uVar36 = (ulong)uVar41;
        if (uVar41 < 4) {
LAB_00ef4764:
          uVar45 = 0;
        }
        else {
          pfVar30 = pfVar39 + (uVar36 - 1) * lVar46;
          pfVar24 = pfVar39;
          if (pfVar30 <= pfVar39) {
            pfVar24 = pfVar30;
          }
          pfVar32 = pfVar39;
          if (pfVar39 <= pfVar30) {
            pfVar32 = pfVar30;
          }
          if ((param_1 + lVar43 + 0xdf3 < pfVar32 + 1) &&
             (pfVar24 < param_1 + uVar36 * 2 + lVar43 + 0xdf3)) goto LAB_00ef4764;
          lVar66 = 3;
          lVar26 = 2;
          lVar56 = 1;
          lVar68 = 0;
          uVar45 = uVar36 & 0xfffffffc;
          pfVar30 = (float *)(param_1 + lVar43 + 0xdf3);
          auVar65 = NEON_fmov(0x3f800000,4);
          uVar49 = uVar45;
          do {
            lVar57 = lVar26 * lVar46;
            lVar53 = lVar66 * lVar46;
            lVar26 = lVar26 + 4;
            lVar66 = lVar66 + 4;
            uVar49 = uVar49 - 4;
            fVar59 = pfVar39[lVar68 * lVar46] * pfVar39[lVar68 * lVar46];
            fVar60 = pfVar39[lVar56 * lVar46] * pfVar39[lVar56 * lVar46];
            fVar62 = pfVar39[lVar57] * pfVar39[lVar57];
            fVar63 = pfVar39[lVar53] * pfVar39[lVar53];
            fVar59 = fVar59 + (auVar65._0_4_ - fVar59) * 0.0;
            fVar60 = fVar60 + (auVar65._4_4_ - fVar60) * 0.0;
            fVar62 = fVar62 + (auVar65._8_4_ - fVar62) * 0.0;
            fVar63 = fVar63 + (auVar65._12_4_ - fVar63) * 0.0;
            *pfVar30 = *pfVar30 * fVar59;
            pfVar30[1] = pfVar30[1] * fVar59;
            pfVar30[2] = pfVar30[2] * fVar60;
            pfVar30[3] = pfVar30[3] * fVar60;
            pfVar30[4] = pfVar30[4] * fVar62;
            pfVar30[5] = pfVar30[5] * fVar62;
            pfVar30[6] = pfVar30[6] * fVar63;
            pfVar30[7] = pfVar30[7] * fVar63;
            pfVar30 = pfVar30 + 8;
            lVar68 = lVar68 + 4;
            lVar56 = lVar56 + 4;
          } while (uVar49 != 0);
          if (uVar45 == uVar36) goto LAB_00ef47c8;
        }
        lVar26 = uVar36 - uVar45;
        pfVar39 = pfVar39 + uVar45 * lVar46;
        piVar51 = param_1 + lVar43 + uVar45 * 2 + 0xdf3;
        do {
          fVar59 = *pfVar39;
          lVar26 = lVar26 + -1;
          pfVar39 = pfVar39 + lVar46;
          fVar59 = fVar59 * fVar59;
          fVar59 = fVar59 + (1.0 - fVar59) * 0.0;
          *(ulong *)piVar51 =
               CONCAT44((float)((ulong)*(undefined8 *)piVar51 >> 0x20) * fVar59,
                        (float)*(undefined8 *)piVar51 * fVar59);
          piVar51 = piVar51 + 2;
        } while (lVar26 != 0);
      }
LAB_00ef47c8:
      memset(local_208,0,lVar43 << 2);
      uVar36 = (ulong)(uint)param_1[0x2b];
      if (0 < param_1[0x1c] * param_1[0x2b]) {
        lVar43 = 0;
        do {
          fVar59 = (float)param_1[lVar43 + 0xdf3] * 32768.0;
          if ((float)param_1[lVar43 + 0xdf3] * 32768.0 <= -32768.0) {
            fVar59 = -32768.0;
          }
          fVar59 = (float)NEON_fminnm(fVar59,0x46fffe00);
          lVar46 = lrintf(fVar59);
          *(short *)(lVar31 + lVar43 * 2) = (short)lVar46;
          uVar36 = (ulong)param_1[0x2b];
          lVar43 = lVar43 + 1;
        } while (lVar43 < (long)((long)param_1[0x1c] * uVar36));
      }
      FUN_00efdedc(local_1f8,local_1d8,lVar31,uVar36,0,&local_140,(ulong)piVar22 & 0xffffffff,
                   local_21c);
      iVar29 = param_1[0x1c];
      param_1[0x12] = 0;
    }
    pfVar39 = local_180;
    uVar44 = local_184;
    if (0 < (int)(iVar29 * param_3)) {
      lVar43 = 0;
      do {
        fVar59 = pfVar39[(int)((int)lVar43 + uVar44 * iVar29)] * 32768.0;
        if (pfVar39[(int)((int)lVar43 + uVar44 * iVar29)] * 32768.0 <= -32768.0) {
          fVar59 = -32768.0;
        }
        fVar59 = (float)NEON_fminnm(fVar59,0x46fffe00);
        lVar46 = lrintf(fVar59);
        *(short *)(lVar31 + lVar43 * 2) = (short)lVar46;
        iVar29 = param_1[0x1c];
        lVar43 = lVar43 + 1;
      } while (lVar43 < (int)(iVar29 * param_3));
    }
    iVar19 = FUN_00efdedc(local_1f8,local_1d8,lVar31,param_3,auStack_138,&local_74,0,local_21c);
    if (iVar19 != 0) {
      return -3;
    }
    uVar41 = *local_190;
    if (uVar41 == 1000) {
      iVar19 = param_1[0x14];
      if (iVar19 == 8000) {
        local_154 = 0x44d;
        if (param_1[0x18] != 0) goto LAB_00ef49f0;
        uVar35 = 0;
      }
      else if (iVar19 == 16000) {
        local_154 = 0x44f;
        if (param_1[0x18] != 0) goto LAB_00ef49f0;
        uVar35 = 0;
      }
      else {
        if (iVar19 != 12000) goto LAB_00ef49e8;
        local_154 = 0x44e;
        if (param_1[0x18] != 0) goto LAB_00ef49f0;
        uVar35 = 0;
      }
    }
    else {
LAB_00ef49e8:
      uVar35 = 0;
      if (param_1[0x18] != 0) {
LAB_00ef49f0:
        uVar35 = (uint)(param_1[0x11b6] == 0);
      }
    }
    param_1[0x12] = uVar35;
    if (local_74 == 0) {
      *puVar3 = 0;
      iVar19 = 0;
      if (param_3 != 0) {
        iVar19 = *local_198 / (int)param_3;
      }
      bVar33 = 0;
      if (iVar19 < 400) {
        bVar33 = 0;
        do {
          iVar19 = iVar19 * 2;
          bVar33 = bVar33 + 8;
        } while (iVar19 < 400);
      }
      if (uVar41 == 0x3ea) {
        bVar33 = (byte)((local_154 - 0x44e & ((int)(local_154 - 0x44e) >> 0x1f ^ 0xffffffffU) & 3)
                       << 5) | bVar33 | 0x80;
      }
      else if (uVar41 == 1000) {
        bVar33 = bVar33 - 0x10 | (char)local_154 * ' ' + 0x60U;
      }
      else {
        bVar33 = bVar33 - 0x10 | (byte)(local_154 << 4) | 0x60;
      }
      *local_150 = bVar33 | (*local_1a8 == 2) << 2;
      return 1;
    }
    if (uVar35 != 0) {
      local_1c8 = local_1c8 & 0xffffffff00000000;
      iVar19 = param_1[0xddb] * 0x28 + 0x14;
      iVar20 = 0;
      if (iVar7 != 0) {
        iVar20 = 48000 / iVar7;
      }
      iVar29 = 0;
      if (iVar20 + 0xf0 != 0) {
        iVar29 = ((iVar28 * 8 + iVar19 * -2) * 0xf0) / (iVar20 + 0xf0);
      }
      iVar29 = iVar29 + iVar19;
      uVar41 = ((param_1[0x28] + iVar19 * (200 - iVar7)) * 3) / 0xc80;
      iVar19 = iVar29 + 7;
      if (-1 < iVar29) {
        iVar19 = iVar29;
      }
      if (iVar19 >> 3 <= (int)uVar41) {
        uVar41 = iVar19 >> 3;
      }
      local_20c = uVar41;
      if (0x100 < (int)uVar41) {
        local_20c = 0x101;
      }
      if ((int)uVar41 <= (int)(param_1[0xddb] << 3 | 4U)) {
        local_20c = 0;
      }
      local_1ec = (uint)(local_20c != 0);
      param_1[0xde9] = 1;
    }
    pfVar39 = local_228;
  }
  lVar31 = local_168;
  pfVar30 = local_180;
  uVar36 = local_1c8;
  iVar19 = (int)local_1c8;
  if (local_154 - 0x44d < 4) {
    uVar34 = (&DAT_002cea90)[(int)(local_154 - 0x44d)];
  }
  else {
    uVar34 = 0x15;
  }
  FUN_00efd578(local_168,0x271c,uVar34);
  FUN_00efd578(lVar31,0x2718,*local_1a8);
  FUN_00efd578(lVar31,0xfa2,0xffffffff);
  if (*local_190 == 1000) {
    uVar41 = 1000;
  }
  else {
    FUN_00efd578(lVar31,0xfa6,0);
    FUN_00efd578(lVar31,0x2712,(ulong)(param_1[0x13] == 0) << 1);
    lVar31 = local_168;
    uVar41 = param_1[0xde3];
    if (uVar41 == 0x3e9) {
      if (param_1[0x25] != 0) {
        FUN_00efd578(local_168,0xfa2,param_1[0x28] - param_1[9]);
        uVar25 = 0xfb4;
        iVar20 = 0;
        goto LAB_00ef2ef0;
      }
      uVar41 = 0x3e9;
    }
    else if (param_1[0x25] != 0) {
      FUN_00efd578(local_168,0xfa6,1);
      FUN_00efd578(lVar31,0xfb4,param_1[0x26]);
      iVar20 = param_1[0x28];
      uVar25 = 0xfa2;
LAB_00ef2ef0:
      FUN_00efd578(lVar31,uVar25,iVar20);
      uVar41 = *local_190;
    }
  }
  iVar20 = param_1[0x1c];
  uVar35 = (param_1[0x24] * iVar20) / 400;
  __dest = (void *)((long)pfVar39 - ((ulong)uVar35 * 4 + 0xf & 0x7fffffff0));
  if (((uVar41 != 1000) && (uVar41 != param_1[0xde4])) && (0 < param_1[0xde4])) {
    iVar29 = (int)((ulong)((long)param_1[0x24] * -0x51eb851f) >> 0x20);
    memcpy(__dest,param_1 + (long)(int)(((((iVar29 >> 7) - (iVar29 >> 0x1f)) - uVar44) +
                                        param_1[0x2b]) * iVar20) + 0xdf3,
           -(ulong)(uVar35 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar35 << 2);
    iVar20 = param_1[0x1c];
  }
  iVar47 = local_210;
  iVar29 = param_1[0x2b];
  uVar44 = (iVar29 - local_210) * iVar20;
  local_1d8 = __dest;
  if ((int)uVar44 < 1) {
    uVar44 = iVar29 * iVar20;
    pfVar39 = pfVar30 + (local_210 - iVar29) * iVar20;
    piVar22 = local_208;
  }
  else {
    memmove(local_208,param_1 + (long)(int)(iVar20 * param_3) + 0xdf3,
            -(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2);
    uVar44 = param_1[0x1c] * iVar47;
    piVar22 = param_1 + (long)((param_1[0x2b] - iVar47) * param_1[0x1c]) + 0xdf3;
    pfVar39 = pfVar30;
  }
  memcpy(piVar22,pfVar39,-(ulong)(uVar44 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar44 << 2);
  uVar44 = local_1ec;
  fVar59 = (float)param_1[0xdde];
  fVar60 = (float)local_1c0;
  if ((fVar60 < 1.0) || (fVar59 < 1.0)) {
    iVar20 = param_1[0x1c];
    lVar31 = (long)iVar20;
    pfVar39 = *(float **)(local_90[0] + 0x48);
    iVar29 = 0;
    if (param_1[0x24] != 0) {
      iVar29 = 48000 / param_1[0x24];
    }
    uVar41 = 0;
    if (iVar29 != 0) {
      uVar41 = *(int *)(local_90[0] + 4) / iVar29;
    }
    if (iVar20 == 1) {
      if ((int)uVar41 < 1) goto LAB_00ef3298;
      lVar43 = (long)iVar29;
      uVar45 = (ulong)uVar41;
      if (uVar41 < 4) {
LAB_00ef31b0:
        uVar49 = 0;
      }
      else {
        pfVar24 = pfVar39 + (uVar45 - 1) * lVar43;
        pfVar32 = pfVar39;
        if (pfVar24 <= pfVar39) {
          pfVar32 = pfVar24;
        }
        pfVar38 = pfVar39;
        if (pfVar39 <= pfVar24) {
          pfVar38 = pfVar24;
        }
        if ((pfVar30 < pfVar38 + 1) && (pfVar32 < pfVar30 + uVar45)) goto LAB_00ef31b0;
        lVar26 = 3;
        lVar46 = 2;
        lVar68 = 1;
        lVar66 = 0;
        uVar49 = uVar45 & 0xfffffffc;
        auVar65 = NEON_fmov(0x3f800000,4);
        uVar23 = uVar49;
        pfVar24 = pfVar30;
        do {
          lVar56 = lVar46 * lVar43;
          lVar57 = lVar26 * lVar43;
          lVar46 = lVar46 + 4;
          lVar26 = lVar26 + 4;
          uVar23 = uVar23 - 4;
          fVar62 = pfVar39[lVar66 * lVar43] * pfVar39[lVar66 * lVar43];
          fVar63 = pfVar39[lVar68 * lVar43] * pfVar39[lVar68 * lVar43];
          fVar64 = pfVar39[lVar56] * pfVar39[lVar56];
          fVar69 = pfVar39[lVar57] * pfVar39[lVar57];
          *(ulong *)(pfVar24 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20) *
                        (fVar60 * fVar69 + fVar59 * (auVar65._12_4_ - fVar69)),
                        (float)*(undefined8 *)(pfVar24 + 2) *
                        (fVar60 * fVar64 + fVar59 * (auVar65._8_4_ - fVar64)));
          *(ulong *)pfVar24 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar24 >> 0x20) *
                        (fVar60 * fVar63 + fVar59 * (auVar65._4_4_ - fVar63)),
                        (float)*(undefined8 *)pfVar24 *
                        (fVar60 * fVar62 + fVar59 * (auVar65._0_4_ - fVar62)));
          lVar66 = lVar66 + 4;
          lVar68 = lVar68 + 4;
          pfVar24 = pfVar24 + 4;
        } while (uVar23 != 0);
        if (uVar49 == uVar45) goto LAB_00ef3298;
      }
      lVar46 = uVar45 - uVar49;
      pfVar39 = pfVar39 + uVar49 * lVar43;
      pfVar24 = pfVar30 + uVar49;
      do {
        fVar62 = *pfVar39;
        lVar46 = lVar46 + -1;
        pfVar39 = pfVar39 + lVar43;
        fVar62 = fVar62 * fVar62;
        *pfVar24 = *pfVar24 * (fVar60 * fVar62 + fVar59 * (1.0 - fVar62));
        pfVar24 = pfVar24 + 1;
      } while (lVar46 != 0);
    }
    else if (0 < (int)uVar41) {
      lVar43 = (long)iVar29;
      uVar45 = (ulong)uVar41;
      if (uVar41 < 4) {
LAB_00ef3248:
        uVar49 = 0;
      }
      else {
        pfVar24 = pfVar39 + (uVar45 - 1) * lVar43;
        pfVar32 = pfVar39;
        if (pfVar24 <= pfVar39) {
          pfVar32 = pfVar24;
        }
        pfVar38 = pfVar39;
        if (pfVar39 <= pfVar24) {
          pfVar38 = pfVar24;
        }
        if ((pfVar30 < pfVar38 + 1) && (pfVar32 < pfVar30 + uVar45 * 2)) goto LAB_00ef3248;
        lVar26 = 3;
        lVar46 = 2;
        lVar68 = 1;
        lVar66 = 0;
        uVar49 = uVar45 & 0xfffffffc;
        auVar65 = NEON_fmov(0x3f800000,4);
        uVar23 = uVar49;
        pfVar24 = pfVar30;
        do {
          lVar56 = lVar46 * lVar43;
          lVar57 = lVar26 * lVar43;
          lVar46 = lVar46 + 4;
          lVar26 = lVar26 + 4;
          uVar23 = uVar23 - 4;
          fVar62 = pfVar39[lVar66 * lVar43] * pfVar39[lVar66 * lVar43];
          fVar63 = pfVar39[lVar68 * lVar43] * pfVar39[lVar68 * lVar43];
          fVar64 = pfVar39[lVar56] * pfVar39[lVar56];
          fVar69 = pfVar39[lVar57] * pfVar39[lVar57];
          fVar62 = fVar60 * fVar62 + fVar59 * (auVar65._0_4_ - fVar62);
          fVar63 = fVar60 * fVar63 + fVar59 * (auVar65._4_4_ - fVar63);
          fVar64 = fVar60 * fVar64 + fVar59 * (auVar65._8_4_ - fVar64);
          fVar69 = fVar60 * fVar69 + fVar59 * (auVar65._12_4_ - fVar69);
          *pfVar24 = *pfVar24 * fVar62;
          pfVar24[1] = pfVar24[1] * fVar62;
          pfVar24[2] = pfVar24[2] * fVar63;
          pfVar24[3] = pfVar24[3] * fVar63;
          pfVar24[4] = pfVar24[4] * fVar64;
          pfVar24[5] = pfVar24[5] * fVar64;
          pfVar24[6] = pfVar24[6] * fVar69;
          pfVar24[7] = pfVar24[7] * fVar69;
          pfVar24 = pfVar24 + 8;
          lVar66 = lVar66 + 4;
          lVar68 = lVar68 + 4;
        } while (uVar23 != 0);
        if (uVar49 == uVar45) goto LAB_00ef3298;
      }
      pfVar39 = pfVar39 + uVar49 * lVar43;
      lVar46 = uVar45 - uVar49;
      pfVar24 = pfVar30 + uVar49 * 2;
      do {
        fVar62 = *pfVar39;
        lVar46 = lVar46 + -1;
        pfVar39 = pfVar39 + lVar43;
        fVar62 = fVar62 * fVar62;
        fVar62 = fVar60 * fVar62 + fVar59 * (1.0 - fVar62);
        *(ulong *)pfVar24 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar24 >> 0x20) * fVar62,
                      (float)*(undefined8 *)pfVar24 * fVar62);
        pfVar24 = pfVar24 + 2;
      } while (lVar46 != 0);
    }
LAB_00ef3298:
    if ((int)uVar41 < (int)param_3) {
      lVar46 = (long)(int)uVar41;
      uVar45 = (int)param_3 - lVar46;
      uVar49 = uVar45 & 0xfffffffffffffff8;
      lVar43 = 0;
      pfVar39 = pfVar30 + lVar31 * lVar46 + 4;
      do {
        lVar26 = lVar46;
        if (uVar45 < 8 || iVar20 != 1) {
LAB_00ef331c:
          pfVar24 = pfVar30 + lVar43 + lVar31 * lVar26;
          lVar26 = (int)param_3 - lVar26;
          do {
            lVar26 = lVar26 + -1;
            *pfVar24 = fVar60 * *pfVar24;
            pfVar24 = pfVar24 + lVar31;
          } while (lVar26 != 0);
        }
        else {
          uVar23 = uVar49;
          pfVar24 = pfVar39;
          do {
            uVar23 = uVar23 - 8;
            auVar65._0_8_ = CONCAT44(fVar60 * pfVar24[1],fVar60 * *pfVar24);
            auVar65._8_4_ = fVar60 * pfVar24[2];
            auVar65._12_4_ = fVar60 * pfVar24[3];
            *(ulong *)(pfVar24 + -2) =
                 CONCAT44(fVar60 * (float)((ulong)*(undefined8 *)(pfVar24 + -2) >> 0x20),
                          fVar60 * (float)*(undefined8 *)(pfVar24 + -2));
            *(ulong *)(pfVar24 + -4) =
                 CONCAT44(fVar60 * (float)((ulong)*(undefined8 *)(pfVar24 + -4) >> 0x20),
                          fVar60 * (float)*(undefined8 *)(pfVar24 + -4));
            *(long *)(pfVar24 + 2) = auVar65._8_8_;
            *(undefined8 *)pfVar24 = auVar65._0_8_;
            pfVar24 = pfVar24 + lVar31 * 8;
          } while (uVar23 != 0);
          lVar26 = uVar49 + lVar46;
          if (uVar45 != uVar49) goto LAB_00ef331c;
        }
        lVar43 = lVar43 + 1;
        pfVar39 = pfVar39 + 1;
      } while (lVar43 < lVar31);
    }
  }
  iVar20 = param_1[0xde3];
  param_1[0xdde] = (int)fVar60;
  if ((iVar20 != 0x3e9) || (*local_1a8 == 1)) {
    if (iVar42 < 0x7d01) {
      if (iVar42 < 16000) {
        iVar29 = 0;
      }
      else {
        iVar29 = 0;
        if (iVar42 + -14000 != 0) {
          iVar29 = (iVar42 * -0x800 + 0x3e80000) / (iVar42 + -14000);
        }
        iVar29 = 0x4000 - iVar29;
      }
    }
    else {
      iVar29 = 0x4000;
    }
    param_1[0x17] = iVar29;
  }
  if ((*(long *)(param_1 + 0xdec) == 0) && (param_1[0x1c] == 2)) {
    iVar42 = param_1[0x17];
    if (((short)*local_148 < 0x4000) || (iVar42 < 0x4000)) {
      iVar29 = 0;
      if (*local_198 != 0) {
        iVar29 = 48000 / *local_198;
      }
      uVar41 = 0;
      if (iVar29 != 0) {
        uVar41 = *(int *)(local_90[0] + 4) / iVar29;
      }
      fVar59 = 1.0 - (float)iVar42 * 6.1035156e-05;
      if ((int)uVar41 < 1) {
        uVar41 = 0;
        if (0 < (int)param_3) goto LAB_00ef3700;
      }
      else {
        pfVar39 = *(float **)(local_90[0] + 0x48);
        uVar49 = 0;
        fVar60 = 1.0 - (float)(int)(short)*local_148 * 6.1035156e-05;
        uVar45 = (ulong)uVar41;
        if ((uVar41 < 4) || (iVar29 != 1)) {
LAB_00ef3698:
          lVar31 = uVar45 - uVar49;
          pfVar24 = pfVar30 + uVar49 * 2 + 1;
          pfVar39 = pfVar39 + uVar49 * (long)iVar29;
          do {
            fVar62 = *pfVar39;
            lVar31 = lVar31 + -1;
            pfVar39 = pfVar39 + iVar29;
            fVar62 = fVar62 * fVar62;
            fVar62 = (fVar59 * fVar62 + fVar60 * (1.0 - fVar62)) * (pfVar24[-1] - *pfVar24) * 0.5;
            pfVar24[-1] = pfVar24[-1] - fVar62;
            *pfVar24 = *pfVar24 + fVar62;
            pfVar24 = pfVar24 + 2;
          } while (lVar31 != 0);
        }
        else {
          if ((pfVar30 < pfVar39 + uVar45) && (pfVar39 < pfVar30 + uVar45 * 2)) {
            uVar49 = 0;
            goto LAB_00ef3698;
          }
          uVar49 = uVar45 & 0xfffffffc;
          auVar65 = NEON_fmov(0x3f800000,4);
          uVar23 = uVar49;
          pfVar32 = pfVar30;
          pfVar24 = pfVar39;
          do {
            fVar62 = *pfVar24;
            pfVar38 = pfVar24 + 1;
            pfVar11 = pfVar24 + 2;
            pfVar12 = pfVar24 + 3;
            uVar23 = uVar23 - 4;
            pfVar24 = pfVar24 + 4;
            fVar62 = fVar62 * fVar62;
            fVar63 = *pfVar38 * *pfVar38;
            fVar64 = *pfVar11 * *pfVar11;
            fVar69 = *pfVar12 * *pfVar12;
            fVar62 = (fVar59 * fVar62 + fVar60 * (auVar65._0_4_ - fVar62)) *
                     (*pfVar32 - pfVar32[1]) * 0.5;
            fVar63 = (fVar59 * fVar63 + fVar60 * (auVar65._4_4_ - fVar63)) *
                     (pfVar32[2] - pfVar32[3]) * 0.5;
            fVar64 = (fVar59 * fVar64 + fVar60 * (auVar65._8_4_ - fVar64)) *
                     (pfVar32[4] - pfVar32[5]) * 0.5;
            fVar69 = (fVar59 * fVar69 + fVar60 * (auVar65._12_4_ - fVar69)) *
                     (pfVar32[6] - pfVar32[7]) * 0.5;
            *pfVar32 = *pfVar32 - fVar62;
            pfVar32[1] = pfVar32[1] + fVar62;
            pfVar32[2] = pfVar32[2] - fVar63;
            pfVar32[3] = pfVar32[3] + fVar63;
            pfVar32[4] = pfVar32[4] - fVar64;
            pfVar32[5] = pfVar32[5] + fVar64;
            pfVar32[6] = pfVar32[6] - fVar69;
            pfVar32[7] = pfVar32[7] + fVar69;
            pfVar32 = pfVar32 + 8;
          } while (uVar23 != 0);
          if (uVar49 != uVar45) goto LAB_00ef3698;
        }
        if ((int)uVar41 < (int)param_3) {
LAB_00ef3700:
          uVar45 = (ulong)uVar41;
          uVar49 = param_3 - uVar45;
          if (3 < uVar49) {
            uVar50 = uVar49 & 0xfffffffffffffffc;
            pfVar39 = pfVar30 + uVar45 * 2;
            uVar45 = uVar50 + uVar45;
            uVar23 = uVar50;
            do {
              uVar23 = uVar23 - 4;
              fVar60 = fVar59 * (*pfVar39 - pfVar39[1]) * 0.5;
              fVar62 = fVar59 * (pfVar39[2] - pfVar39[3]) * 0.5;
              fVar63 = fVar59 * (pfVar39[4] - pfVar39[5]) * 0.5;
              fVar64 = fVar59 * (pfVar39[6] - pfVar39[7]) * 0.5;
              *pfVar39 = *pfVar39 - fVar60;
              pfVar39[1] = pfVar39[1] + fVar60;
              pfVar39[2] = pfVar39[2] - fVar62;
              pfVar39[3] = pfVar39[3] + fVar62;
              pfVar39[4] = pfVar39[4] - fVar63;
              pfVar39[5] = pfVar39[5] + fVar63;
              pfVar39[6] = pfVar39[6] - fVar64;
              pfVar39[7] = pfVar39[7] + fVar64;
              pfVar39 = pfVar39 + 8;
            } while (uVar23 != 0);
            if (uVar49 == uVar50) goto LAB_00ef3790;
          }
          lVar31 = param_3 - uVar45;
          pfVar30 = pfVar30 + uVar45 * 2 + 1;
          do {
            lVar31 = lVar31 + -1;
            fVar60 = fVar59 * (pfVar30[-1] - *pfVar30) * 0.5;
            pfVar30[-1] = pfVar30[-1] - fVar60;
            *pfVar30 = *pfVar30 + fVar60;
            pfVar30 = pfVar30 + 2;
          } while (lVar31 != 0);
        }
      }
LAB_00ef3790:
      *(short *)local_148 = (short)iVar42;
    }
  }
  if (iVar20 == 0x3ea) {
LAB_00ef38a8:
    uVar41 = 0;
    uVar44 = 0;
    uVar36 = 0;
    param_1[0xde9] = 0;
  }
  else {
    iVar42 = 5;
    if (iVar20 != 0x3e9) {
      iVar42 = -0xf;
    }
    if ((int)(local_1cc * 8) < iVar42 + local_120 + (int)LZCOUNT(local_118)) goto LAB_00ef38a8;
    if (iVar20 == 0x3e9) {
      FUN_00ee1e78(auStack_138,local_1ec,0xc);
    }
    if (uVar44 == 0) goto LAB_00ef38a8;
    uVar41 = 1;
    FUN_00ee1e78(auStack_138,uVar36 & 0xffffffff,1);
    iVar20 = 0x12;
    if (*local_190 != 0x3e9) {
      iVar20 = 7;
    }
    uVar35 = local_1cc - (local_120 + iVar20 + (int)LZCOUNT(local_118) + -0x20 >> 3);
    if ((int)local_20c <= (int)uVar35) {
      uVar35 = local_20c;
    }
    if ((int)uVar35 < 3) {
      uVar35 = 2;
    }
    if (0x100 < (int)uVar35) {
      uVar35 = 0x101;
    }
    uVar36 = (ulong)uVar35;
    if (*local_190 == 0x3e9) {
      FUN_00ee20fc(auStack_138,uVar35 - 2,0x100);
      uVar41 = 1;
    }
  }
  uVar34 = 0;
  if (*local_190 != 0x3ea) {
    uVar34 = 0x11;
  }
  iVar20 = (int)uVar36;
  if (*local_190 == 1000) {
    uVar35 = local_120 + (int)LZCOUNT(local_118) + -0x19 >> 3;
    uVar45 = (ulong)uVar35;
    FUN_00ee238c(auStack_138);
    local_184 = uVar35;
  }
  else {
    local_184 = local_1cc - iVar20;
    FUN_00ee2350(auStack_138);
    uVar45 = 0;
  }
  local_1c0 = CONCAT44(local_1c0._4_4_,uVar41);
  if ((uVar41 == 0) && (*local_190 == 1000)) {
    bVar17 = iVar19 != 0;
    local_1e0 = 0;
    lVar31 = local_168;
  }
  else {
    FUN_00efd578(local_168,0x2726,local_d0);
    if (*local_190 == 0x3e9) {
      local_140 = *(ulong *)(param_1 + 0x19);
      FUN_00efd578(local_168,0x272c,&local_140);
    }
    lVar31 = local_168;
    bVar17 = iVar19 != 0;
    if ((bVar17 & uVar41) == 1) {
      local_1ec = uVar44;
      FUN_00efd578(local_168,0x271a,0);
      FUN_00efd578(lVar31,0xfa6,0);
      FUN_00efd578(lVar31,0xfa2,0xffffffff);
      iVar19 = FUN_00ef671c(lVar31,local_180,*local_198 / 200,local_218 + (int)local_184,uVar36,0);
      if (iVar19 < 0) {
        return -3;
      }
      FUN_00efd578(lVar31,0xfbf,&local_78);
      FUN_00efd578(lVar31,0xfbc);
      local_1e0 = 1;
      bVar17 = true;
      uVar44 = local_1ec;
    }
    else {
      local_1e0 = 0;
    }
  }
  FUN_00efd578(lVar31,0x271a,uVar34);
  lVar31 = local_168;
  if (*local_190 == 1000) {
LAB_00ef3b7c:
    uVar41 = local_1dc;
    if (!(bool)(uVar44 == 0 | bVar17)) {
LAB_00ef3b8c:
      lVar31 = local_168;
      puVar58 = local_190;
      iVar19 = *local_198 / 400;
      iVar20 = *local_198 / 200;
      local_1c8 = uVar36;
      FUN_00efd578(local_168,0xfbc);
      FUN_00efd578(lVar31,0x271a,0);
      FUN_00efd578(lVar31,0x2712,0);
      FUN_00efd578(lVar31,0xfa6,0);
      FUN_00efd578(lVar31,0xfa2,0xffffffff);
      if (*puVar58 == 0x3e9) {
        FUN_00ee2350(auStack_138,uVar45);
        local_184 = (uint)uVar45;
      }
      lVar31 = local_168;
      pfVar39 = local_180;
      iVar42 = param_3 - iVar20;
      FUN_00ef671c(local_168,local_180 + param_1[0x1c] * (iVar42 - iVar19),iVar19,&local_140,2,0);
      uVar36 = local_1c8;
      iVar19 = FUN_00ef671c(lVar31,pfVar39 + param_1[0x1c] * iVar42,iVar20,
                            local_218 + (int)local_184,local_1c8 & 0xffffffff,0);
      if (iVar19 < 0) {
        return -3;
      }
      FUN_00efd578(lVar31,0xfbf,&local_78);
      uVar41 = local_1dc;
    }
  }
  else {
    if ((*local_190 != param_1[0xde4]) && (0 < param_1[0xde4])) {
      FUN_00efd578(local_168,0xfbc);
      FUN_00ef671c(lVar31,local_1d8,*local_198 / 400,&local_140,2,0);
      FUN_00efd578(lVar31,0x2712,0);
    }
    if ((int)(local_184 * 8) < local_120 + (int)LZCOUNT(local_118) + -0x20) goto LAB_00ef3b7c;
    if (((local_1e0 != 0) && (*local_190 == 0x3e9)) && (param_1[0x25] != 0)) {
      FUN_00efd578(local_168,0xfa2,param_1[0x28] - param_1[9]);
    }
    lVar31 = local_168;
    FUN_00efd578(local_168,0xfa6,param_1[0x25]);
    uVar21 = FUN_00ef671c(lVar31,local_180,param_3,0,local_184,auStack_138);
    uVar35 = local_184;
    uVar41 = local_1dc;
    if ((int)uVar21 < 0) {
      return -3;
    }
    uVar45 = (ulong)uVar21;
    if (local_1e0 == 0) {
      if (uVar44 == 0 || bVar17) goto LAB_00ef3cd8;
      goto LAB_00ef3b8c;
    }
    if (*local_190 == 0x3e9) {
      if (param_1[0x25] == 0) goto LAB_00ef3b7c;
      memmove(local_218 + (int)uVar21,local_218 + (int)local_184,(long)iVar20);
      local_184 = uVar35 + iVar20;
      if (uVar44 != 0 && !bVar17) goto LAB_00ef3b8c;
    }
    else if (uVar44 != 0 && !bVar17) goto LAB_00ef3b8c;
  }
LAB_00ef3cd8:
  pbVar13 = local_150;
  uVar44 = local_154;
  iVar19 = 0;
  if (param_3 != 0) {
    iVar19 = *local_198 / (int)param_3;
  }
  bVar33 = 0;
  for (; iVar19 < 400; iVar19 = iVar19 * 2) {
    bVar33 = bVar33 + 8;
  }
  cVar10 = (char)local_154;
  if (*local_190 == 0x3ea) {
    bVar33 = (byte)((local_154 - 0x44e & ((int)(local_154 - 0x44e) >> 0x1f ^ 0xffffffffU) & 3) << 5)
             | bVar33 | 0x80;
  }
  else if (*local_190 == 1000) {
    bVar33 = bVar33 - 0x10 | cVar10 * ' ' + 0x60U;
  }
  else {
    bVar33 = bVar33 - 0x10 | (byte)(local_154 << 4) | 0x60;
  }
  *local_150 = bVar33 | (*local_1a8 == 2) << 2;
  *puVar3 = local_78 ^ local_118;
  if (local_19c == 0) {
    uVar35 = *local_190;
  }
  else {
    uVar35 = 0x3ea;
  }
  param_1[0xde4] = uVar35;
  param_1[0xde6] = param_3;
  param_1[0xde5] = param_1[0xddb];
  param_1[0xdea] = 0;
  if ((param_1[0x2e] != 0) && (local_d0[0] != 0 || local_1e8 != 0)) {
    if (((uVar41 ^ 1) & 1) == 0 && local_ac < 0.1) {
      iVar19 = param_1[0x1c];
      fVar60 = (float)param_1[0x11b5];
      fVar59 = (float)FUN_00edbce8(local_160,local_160,iVar19 * param_3);
      local_1e8 = (uint)((fVar59 / (float)(int)(iVar19 * param_3)) * 316.23 <= fVar60);
    }
    if (local_1e8 == 0) {
      local_148[0x3d8] = 0;
    }
    else {
      iVar19 = local_148[0x3d8];
      local_148[0x3d8] = iVar19 + 1;
      if (9 < iVar19) {
        if (iVar19 < 0x1e) {
          *puVar3 = 0;
          iVar19 = 0;
          if (param_3 != 0) {
            iVar19 = *local_198 / (int)param_3;
          }
          bVar33 = 0;
          if (iVar19 < 400) {
            bVar33 = 0;
            do {
              iVar19 = iVar19 * 2;
              bVar33 = bVar33 + 8;
            } while (iVar19 < 400);
          }
          if (*local_190 == 0x3ea) {
            uVar44 = uVar44 - 0x44e;
            bVar33 = (byte)((uVar44 & ((int)uVar44 >> 0x1f ^ 0xffffffffU) & 3) << 5) | bVar33 | 0x80
            ;
          }
          else if (*local_190 == 1000) {
            bVar33 = bVar33 - 0x10 | cVar10 * ' ' + 0x60U;
          }
          else {
            bVar33 = bVar33 - 0x10 | (byte)(uVar44 << 4) | 0x60;
          }
          *pbVar13 = bVar33 | (*local_1a8 == 2) << 2;
          return 1;
        }
        local_148[0x3d8] = 10;
      }
    }
  }
  if ((int)(local_1cc * 8) < local_120 + (int)LZCOUNT(local_118) + -0x20) {
    if (iVar28 < 2) {
      return -2;
    }
    uVar45 = 1;
    *local_218 = 0;
    *puVar3 = 0;
  }
  else if ((2 < (int)uVar45) && ((int)local_1c0 == 0 && *local_190 == 1000)) {
    uVar45 = (long)(int)uVar45;
    do {
      if (pbVar13[uVar45] != 0) goto LAB_00ef4100;
      uVar49 = uVar45 - 1;
      bVar17 = 3 < (long)uVar45;
      uVar45 = uVar49;
    } while (bVar17);
    iVar20 = (int)uVar49;
    iVar19 = param_1[0x25];
    goto joined_r0x00ef40d0;
  }
LAB_00ef4100:
  iVar19 = param_1[0x25];
  iVar20 = (int)uVar45;
joined_r0x00ef40d0:
  uVar34 = (int)uVar36 + iVar20 + 1;
  if (iVar19 == 0) {
    iVar19 = opus_packet_pad(pbVar13,uVar34,iVar28);
    if (iVar19 != 0) {
      return -3;
    }
  }
  else {
    iVar28 = uVar34;
  }
  return iVar28;
LAB_00ef258c:
  uVar44 = 0;
  *puVar58 = uVar41;
  goto LAB_00ef2594;
}

