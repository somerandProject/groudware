// rea decompile_all
// name: FUN_012694a8
// address: 0x12694a8
// body: available
// range: 0x12694a8-0x1269fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_012694a8(long param_1,long param_2,int *param_3,void *param_4,undefined8 param_5,
                 uint param_6,ulong param_7,uint param_8,undefined8 param_9,undefined8 *param_10,
                 int param_11)

{
  float *pfVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  bool bVar5;
  long lVar6;
  bool bVar7;
  undefined8 uVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  float *pfVar23;
  long lVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  long lVar28;
  long lVar29;
  undefined8 *puVar30;
  ulong uVar31;
  float *pfVar32;
  float *pfVar33;
  ulong uVar34;
  long lVar35;
  undefined8 *puVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  long lVar40;
  float *pfVar41;
  ulong uVar42;
  float *pfVar43;
  float *pfVar44;
  ulong uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  float afStack_1000 [39];
  float afStack_f64 [5];
  undefined8 uStack_f50;
  undefined8 uStack_f48;
  undefined8 local_f40;
  undefined8 uStack_f38;
  undefined8 uStack_f30;
  undefined8 uStack_f28;
  undefined8 local_f20;
  undefined8 uStack_f18;
  undefined8 uStack_f10;
  undefined8 uStack_f08;
  undefined8 local_f00;
  undefined8 uStack_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined8 uStack_ee0;
  undefined8 uStack_ed8;
  undefined8 local_ed0;
  undefined8 uStack_ec8;
  float fStack_ec0;
  float afStack_ebc [146];
  float afStack_c74 [257];
  float local_870 [256];
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  float afStack_448 [198];
  float local_130 [4];
  undefined8 auStack_120 [17];
  float afStack_94 [4];
  float local_84;
  float local_80;
  uint local_7c [3];
  
  uVar42 = -(ulong)(param_6 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_6 << 2;
  local_450 = param_10[4];
  afStack_f64[3] = 0.0;
  afStack_f64[4] = 0.0;
  afStack_f64[1] = 0.0;
  afStack_f64[2] = 0.0;
  uStack_f48 = 0;
  uStack_f50 = 0;
  uStack_f38 = 0;
  local_f40 = 0;
  uStack_f28 = 0;
  uStack_f30 = 0;
  uStack_f18 = 0;
  local_f20 = 0;
  uStack_f08 = 0;
  uStack_f10 = 0;
  uStack_ef8 = 0;
  local_f00 = 0;
  uStack_ee8 = 0;
  local_ef0 = 0;
  uStack_ed8 = 0;
  uStack_ee0 = 0;
  uVar11 = (uint)param_7;
  uStack_ec8 = 0;
  local_ed0 = 0;
  uStack_468 = param_10[1];
  local_470 = *param_10;
  uStack_458 = param_10[3];
  local_460 = param_10[2];
  iVar19 = 0x15;
  if (uVar11 != 0x28) {
    iVar19 = 1;
  }
  __memcpy_chk(afStack_448,param_5,uVar42,0x314);
  __dest = (void *)((long)afStack_448 + uVar42);
  uVar45 = -((param_7 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | (param_7 & 0xffffffff) << 2;
  lVar40 = (long)(int)uVar11;
  memcpy(__dest,param_4,uVar45);
  FUN_0126a544(afStack_448,param_9,uVar11 + param_6,10);
  __memcpy_chk(local_130,__dest,uVar45,0xa0);
  if (uVar11 == 0) {
    fVar55 = 0.0;
  }
  else {
    if (uVar11 - 1 == 0) {
      fVar55 = 0.0;
      lVar24 = lVar40;
    }
    else {
      uVar45 = (ulong)(uVar11 - 1) + 1;
      uVar21 = uVar45 & 0x1fffffffe;
      fVar55 = 0.0;
      pfVar25 = afStack_448 + lVar40 + 0xc5;
      uVar31 = uVar21;
      do {
        pfVar1 = pfVar25 + -1;
        fVar46 = *pfVar25;
        uVar31 = uVar31 - 2;
        pfVar25 = pfVar25 + -2;
        fVar55 = fVar55 + fVar46 * fVar46 + *pfVar1 * *pfVar1;
      } while (uVar31 != 0);
      lVar24 = lVar40 - uVar21;
      if (uVar45 == uVar21) goto LAB_01269620;
    }
    do {
      lVar22 = lVar24 + -1;
      fVar55 = fVar55 + afStack_448[lVar24 + 0xc5] * afStack_448[lVar24 + 0xc5];
      lVar24 = lVar22;
    } while ((int)lVar22 != 0);
  }
LAB_01269620:
  FUN_0126a000(afStack_ebc,afStack_448,(ulong)param_6);
  if (0 < (int)param_8) {
    iVar19 = iVar19 + (param_6 - uVar11);
    lVar14 = (long)(int)param_6;
    pfVar27 = (float *)((long)afStack_448 + (uVar42 - 4));
    pfVar32 = (float *)((long)__dest + (-1 - lVar40) * 4);
    uVar42 = 0;
    pfVar39 = (float *)0x0;
    pfVar41 = (float *)0x0;
    pfVar43 = (float *)0x0;
    iVar26 = iVar19 + -0x14;
    pfVar1 = afStack_c74 + 2;
    lVar24 = (long)afStack_ebc + lVar14 * 4;
    pfVar37 = (float *)(lVar24 + lVar40 * 0xfffffffffffffffcU);
    pfVar33 = (float *)((long)afStack_ebc + (lVar14 + -1) * 4);
    lVar28 = (long)iVar19;
    pfVar38 = afStack_448 + lVar40 + 0xc5;
    lVar15 = lVar14 + -1;
    lVar22 = lVar15 * 4 + -0xebc;
    lVar6 = (lVar15 - lVar40) * 4 + -0xebc;
    pfVar25 = afStack_c74 + (long)iVar19 + 1;
    uVar45 = param_7 & 0xfffffff8;
    do {
      fVar46 = 0.0;
      local_84 = 0.0;
      local_80 = -1e+07;
      uVar2 = *(uint *)(&DAT_0141fbd0 + uVar42 * 4 + (long)param_11 * 0xc);
      local_7c[0] = 0;
      if (uVar11 == 0) {
        if (uVar42 != 0) goto LAB_01269854;
        bVar5 = true;
        afStack_c74[1] = 0.0;
        local_870[0] = 0.0;
        pfVar41 = pfVar27;
        pfVar43 = pfVar32;
        pfVar39 = pfVar1;
joined_r0x01269d48:
        if ((int)uVar2 < 2) goto LAB_01269978;
LAB_01269888:
        local_7c[0] = 0;
        uVar21 = 0;
        uVar31 = 1;
        pfVar16 = afStack_448 + lVar14 + -2;
        pfVar18 = pfVar39;
        pfVar23 = pfVar41;
        pfVar44 = pfVar43;
        do {
          fVar46 = 0.0;
          if (uVar11 != 0) {
            uVar34 = param_7 & 0xffffffff;
            pfVar41 = pfVar16;
            pfVar43 = pfVar38;
            do {
              uVar20 = (int)uVar34 - 1;
              uVar34 = (ulong)uVar20;
              fVar46 = fVar46 + *pfVar41 * *pfVar43;
              pfVar41 = pfVar41 + -1;
              pfVar43 = pfVar43 + -1;
            } while (uVar20 != 0);
          }
          if (bVar5) {
            pfVar43 = pfVar44 + -1;
            pfVar41 = pfVar23 + -1;
            pfVar39 = pfVar18 + 1;
            *pfVar18 = (afStack_c74[uVar31] + *pfVar44 * *pfVar44) - *pfVar23 * *pfVar23;
            fVar48 = (afStack_c74 + 1)[uVar31];
            fVar47 = 0.0;
            if (0.0 < fVar48) {
              fVar47 = 1.0 / (fVar48 + 2.220446e-16);
            }
            local_870[uVar31] = fVar47;
            if (0.0 < fVar46) {
              pfVar18 = pfVar39;
              pfVar23 = pfVar41;
              pfVar44 = pfVar43;
              goto LAB_01269928;
            }
            fVar48 = -1e+07;
          }
          else {
            fVar47 = local_870[uVar31];
LAB_01269928:
            fVar48 = fVar46 * fVar46 * fVar47;
            pfVar39 = pfVar18;
            pfVar41 = pfVar23;
            pfVar43 = pfVar44;
          }
          fVar49 = ABS(fVar46 * fVar47);
          bVar7 = false;
          if ((local_80 < fVar48) && (bVar7 = false, !NAN(fVar49))) {
            bVar7 = fVar49 < 1.3;
          }
          if (bVar7) {
            uVar21 = uVar31 & 0xffffffff;
            local_7c[0] = (uint)uVar31;
            local_84 = fVar46 * fVar47;
            local_80 = fVar48;
          }
          uVar31 = uVar31 + 1;
          pfVar16 = pfVar16 + -1;
          pfVar18 = pfVar39;
          pfVar23 = pfVar41;
          pfVar44 = pfVar43;
        } while (uVar31 != uVar2);
      }
      else {
        uVar31 = param_7 & 0xffffffff;
        pfVar16 = afStack_448 + lVar14 + -1;
        pfVar18 = pfVar38;
        do {
          uVar20 = (int)uVar31 - 1;
          uVar31 = (ulong)uVar20;
          fVar46 = fVar46 + *pfVar16 * *pfVar18;
          pfVar16 = pfVar16 + -1;
          pfVar18 = pfVar18 + -1;
        } while (uVar20 != 0);
        if (uVar42 == 0) {
          afStack_c74[1] = 0.0;
          uVar31 = param_7 & 0xffffffff;
          pfVar41 = afStack_448 + lVar14 + -1;
          do {
            uVar20 = (int)uVar31 - 1;
            uVar31 = (ulong)uVar20;
            afStack_c74[1] = afStack_c74[1] + *pfVar41 * *pfVar41;
            pfVar41 = pfVar41 + -1;
          } while (uVar20 != 0);
          local_870[0] = 0.0;
          if (0.0 < afStack_c74[1]) {
            local_870[0] = 1.0 / (afStack_c74[1] + 2.220446e-16);
          }
          if (0.0 < fVar46) {
            fVar47 = fVar46 * fVar46;
            bVar5 = true;
            pfVar39 = pfVar1;
            pfVar41 = pfVar27;
            pfVar43 = pfVar32;
            goto LAB_01269860;
          }
          bVar5 = true;
          pfVar39 = pfVar1;
          pfVar41 = pfVar27;
          pfVar43 = pfVar32;
        }
        else {
LAB_01269854:
          fVar47 = fVar46 * fVar46;
          bVar5 = false;
LAB_01269860:
          fVar48 = ABS(fVar46 * local_870[0]);
          bVar7 = false;
          if ((-1e+07 < fVar47 * local_870[0]) && (bVar7 = false, !NAN(fVar48))) {
            bVar7 = fVar48 < 1.3;
          }
          if (!bVar7) goto joined_r0x01269d48;
          local_7c[0] = 0;
          local_84 = fVar46 * local_870[0];
          local_80 = fVar47 * local_870[0];
        }
        if (1 < (int)uVar2) goto LAB_01269888;
LAB_01269978:
        local_7c[0] = 0;
        uVar21 = 0;
      }
      if (uVar11 == 0x28) {
        FUN_0126a0f0(0x14,0x27,uVar42 & 0xffffffff,iVar26,local_130,__dest,afStack_94 + 5,local_7c,
                     afStack_94 + 4,afStack_c74 + 1,local_870);
        uVar21 = (ulong)local_7c[0];
        uVar13 = local_7c[0] + 0x11;
        if ((int)local_7c[0] < 0x11) {
          iVar12 = local_7c[0] + 0x17;
          uVar8 = 0x27;
          iVar17 = 0;
          uVar20 = uVar13;
        }
        else {
          if (iVar26 <= (int)local_7c[0]) {
            iVar17 = 0;
            if ((int)(local_7c[0] - 0x11) < iVar26) {
              uVar8 = 0x27;
              iVar12 = 0x14;
              uVar20 = 0xe;
            }
            else {
              uVar8 = 0x27;
              iVar12 = (0x17 - iVar19) + local_7c[0];
              uVar20 = iVar12 - 6;
            }
            goto LAB_01269a44;
          }
          iVar12 = 0;
          uVar8 = 0;
          iVar17 = uVar2 - 0x22;
          uVar20 = uVar2;
          if ((int)uVar13 <= (int)uVar2) {
            iVar17 = local_7c[0] - 0x11;
            uVar20 = uVar13;
          }
        }
      }
      else {
        iVar12 = (int)uVar21;
        iVar17 = 0;
        if (0x10 < iVar12) {
          iVar17 = iVar12 + -0x11;
        }
        uVar20 = 0x22;
        if (0x10 < iVar12) {
          uVar20 = iVar12 + 0x11;
        }
        iVar12 = 0;
        uVar8 = 0;
        if ((int)uVar2 < (int)uVar20) {
          iVar17 = (uVar2 - uVar20) + iVar17;
          uVar20 = uVar2;
        }
      }
LAB_01269a44:
      uVar13 = (uint)uVar21;
      if (bVar5) {
        fVar46 = 0.0;
        *pfVar25 = 0.0;
        if (0 < (int)uVar11) {
          uVar31 = param_7 & 0xffffffff;
          pfVar41 = pfVar37;
          do {
            uVar3 = (int)uVar31 - 1;
            uVar31 = (ulong)uVar3;
            fVar46 = fVar46 + *pfVar41 * *pfVar41;
            pfVar41 = pfVar41 + 1;
          } while (uVar3 != 0);
          *pfVar25 = fVar46;
        }
        pfVar39 = pfVar25;
        pfVar41 = pfVar33;
        pfVar43 = pfVar33 + -lVar40;
        if (1 < (int)uVar2) {
          lVar29 = 0;
          lVar35 = 1;
          do {
            fVar47 = *(float *)((long)afStack_ebc + lVar29 + lVar6 + 0xebcU);
            fVar48 = *(float *)((long)afStack_ebc + lVar29 + lVar22 + 0xebcU);
            lVar29 = lVar29 + -4;
            fVar46 = (fVar46 + fVar47 * fVar47) - fVar48 * fVar48;
            afStack_c74[lVar28 + lVar35 + 1] = fVar46;
            lVar35 = lVar35 + 1;
          } while (uVar2 != (uint)lVar35);
          pfVar39 = (float *)((long)afStack_c74 + (lVar28 * 4 - lVar29) + 4);
          pfVar41 = (float *)((long)&fStack_ec0 + lVar29 + lVar22 + 0xec0);
          pfVar43 = (float *)((long)&fStack_ec0 + lVar29 + lVar6 + 0xec0);
        }
      }
      if (iVar17 < (int)uVar20) {
        uVar31 = (ulong)(iVar17 + iVar19);
        pfVar16 = (float *)((long)afStack_ebc + (lVar15 - iVar17) * 4);
        fVar46 = local_80;
        do {
          fVar48 = 0.0;
          fVar47 = 0.0;
          if (uVar11 != 0) {
            fVar47 = 0.0;
            uVar34 = param_7 & 0xffffffff;
            pfVar18 = pfVar16;
            pfVar23 = pfVar38;
            do {
              uVar2 = (int)uVar34 - 1;
              uVar34 = (ulong)uVar2;
              fVar47 = fVar47 + *pfVar18 * *pfVar23;
              pfVar18 = pfVar18 + -1;
              pfVar23 = pfVar23 + -1;
            } while (uVar2 != 0);
          }
          fVar49 = (afStack_c74 + 1)[uVar31];
          if (0.0 < fVar49) {
            fVar48 = 1.0 / (fVar49 + 2.220446e-16);
          }
          local_870[uVar31] = fVar48;
          fVar50 = fVar47 * fVar47 * fVar48;
          fVar49 = fVar50;
          if ((bVar5) && (fVar49 = -1e+07, 0.0 < fVar47)) {
            fVar49 = fVar50;
          }
          fVar50 = ABS(fVar47 * fVar48);
          bVar7 = false;
          if ((fVar46 < fVar49) && (bVar7 = false, !NAN(fVar50))) {
            bVar7 = fVar50 < 1.3;
          }
          if (bVar7) {
            uVar21 = uVar31 & 0xffffffff;
            local_7c[0] = (uint)uVar31;
            local_84 = fVar47 * fVar48;
            local_80 = fVar49;
            fVar46 = fVar49;
          }
          uVar13 = (uint)uVar21;
          uVar31 = uVar31 + 1;
          pfVar16 = pfVar16 + -1;
        } while ((long)uVar31 < (long)(int)(uVar20 + iVar19));
      }
      if ((uVar11 == 0x28) && (iVar12 != 0)) {
        FUN_0126a0f0(iVar12,uVar8,uVar42 & 0xffffffff,iVar19 * 2 + -0x14,local_130,lVar24,
                     afStack_94 + 5,local_7c,afStack_94 + 4,afStack_c74 + 1,local_870);
        uVar13 = local_7c[0];
      }
      *(uint *)(param_2 + uVar42 * 4) = uVar13;
      if (bVar5) {
        if (0.0 <= local_84) {
          if (1.3 < local_84) {
            local_84 = 1.3;
          }
        }
        else {
          local_84 = 0.0;
        }
        local_84 = (float)FUN_01262fbc(local_84,0x3f800000,0x20,param_3 + uVar42);
      }
      else {
        if (uVar42 == 1) {
          uVar8 = 0x10;
          piVar9 = param_3 + 1;
          fVar46 = afStack_94[1];
        }
        else {
          uVar8 = 8;
          fVar46 = afStack_94[uVar42];
          piVar9 = param_3 + uVar42;
        }
        local_84 = (float)FUN_01262fbc(local_84,ABS(fVar46),uVar8,piVar9);
      }
      iVar17 = *(int *)(param_2 + uVar42 * 4);
      lVar35 = (long)iVar17;
      if (0x50U - *(int *)(param_1 + 0x1c) == uVar11) {
        if (iVar17 < iVar19) {
          pfVar16 = (float *)((long)__dest + (-lVar40 - lVar35) * 4);
        }
        else {
          pfVar16 = pfVar37 + (lVar28 - lVar35);
        }
      }
      else if (iVar17 < iVar19) {
        if (iVar26 <= iVar17) {
          iVar17 = (0x28 - iVar19) + iVar17;
          pvVar10 = __dest;
          goto LAB_01269dbc;
        }
        pfVar16 = (float *)((long)__dest + (-lVar40 - lVar35) * 4);
      }
      else {
        uVar2 = 0;
        if (iVar19 != 0) {
          uVar2 = iVar17 / iVar19;
        }
        if ((int)(iVar17 - uVar2 * iVar19) < iVar26) {
          pfVar16 = (float *)((long)afStack_ebc +
                             ((long)(int)(uVar2 * param_6) +
                             (((int)(uVar2 * iVar19) - lVar35) - lVar40)) * 4);
        }
        else {
          iVar17 = iVar17 + iVar19 * ~uVar2 + 0x28;
          pvVar10 = (void *)((long)afStack_ebc + (long)(int)(uVar2 * param_6) * 4);
LAB_01269dbc:
          pfVar16 = afStack_1000;
          FUN_0126a41c(iVar17,pvVar10,afStack_1000);
        }
      }
      if (0 < (int)uVar11) {
        fVar46 = -local_84;
        if (uVar11 < 8) {
          uVar31 = 0;
        }
        else {
          pfVar18 = pfVar16 + 4;
          pfVar16 = pfVar16 + uVar45;
          uVar31 = uVar45;
          puVar30 = auStack_120;
          puVar36 = &uStack_f50;
          do {
            pfVar23 = pfVar18 + -4;
            pfVar44 = pfVar18 + -2;
            pfVar4 = pfVar18 + 2;
            uVar8 = *(undefined8 *)pfVar18;
            pfVar18 = pfVar18 + 8;
            uVar31 = uVar31 - 8;
            fVar47 = (float)*(undefined8 *)pfVar23;
            fVar48 = (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
            fVar49 = (float)*(undefined8 *)pfVar44;
            fVar50 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
            uVar57 = puVar30[-1];
            uVar56 = puVar30[-2];
            uVar59 = puVar30[1];
            uVar58 = *puVar30;
            fVar51 = (float)uVar8;
            fVar52 = (float)((ulong)uVar8 >> 0x20);
            fVar53 = (float)*(undefined8 *)pfVar4;
            fVar54 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
            puVar36[-1] = CONCAT44((float)((ulong)puVar36[-1] >> 0x20) + fVar50 * local_84,
                                   (float)puVar36[-1] + fVar49 * local_84);
            puVar36[-2] = CONCAT44((float)((ulong)puVar36[-2] >> 0x20) + fVar48 * local_84,
                                   (float)puVar36[-2] + fVar47 * local_84);
            puVar36[1] = CONCAT44((float)((ulong)puVar36[1] >> 0x20) + fVar54 * local_84,
                                  (float)puVar36[1] + fVar53 * local_84);
            *puVar36 = CONCAT44((float)((ulong)*puVar36 >> 0x20) + fVar52 * local_84,
                                (float)*puVar36 + fVar51 * local_84);
            puVar36 = puVar36 + 4;
            puVar30[-1] = CONCAT44((float)((ulong)uVar57 >> 0x20) + fVar50 * fVar46,
                                   (float)uVar57 + fVar49 * fVar46);
            puVar30[-2] = CONCAT44((float)((ulong)uVar56 >> 0x20) + fVar48 * fVar46,
                                   (float)uVar56 + fVar47 * fVar46);
            puVar30[1] = CONCAT44((float)((ulong)uVar59 >> 0x20) + fVar54 * fVar46,
                                  (float)uVar59 + fVar53 * fVar46);
            *puVar30 = CONCAT44((float)((ulong)uVar58 >> 0x20) + fVar52 * fVar46,
                                (float)uVar58 + fVar51 * fVar46);
            puVar30 = puVar30 + 4;
          } while (uVar31 != 0);
          uVar31 = uVar45;
          if (uVar45 == (param_7 & 0xffffffff)) goto LAB_012697a4;
        }
        lVar35 = (param_7 & 0xffffffff) - uVar31;
        pfVar18 = local_130 + uVar31;
        pfVar23 = afStack_f64 + uVar31 + 1;
        do {
          fVar47 = *pfVar16;
          lVar35 = lVar35 + -1;
          fVar48 = *pfVar18;
          *pfVar23 = *pfVar23 + fVar47 * local_84;
          *pfVar18 = fVar48 + fVar47 * fVar46;
          pfVar16 = pfVar16 + 1;
          pfVar18 = pfVar18 + 1;
          pfVar23 = pfVar23 + 1;
        } while (lVar35 != 0);
      }
LAB_012697a4:
      afStack_94[uVar42 + 1] = local_84;
      uVar42 = uVar42 + 1;
    } while (uVar42 != param_8);
  }
  if (uVar11 == 0) {
    fVar46 = 0.0;
  }
  else {
    if (uVar11 - 1 == 0) {
      fVar46 = 0.0;
    }
    else {
      uVar42 = (ulong)(uVar11 - 1) + 1;
      uVar31 = uVar42 & 0x1fffffffe;
      fVar46 = 0.0;
      pfVar25 = afStack_f64 + lVar40;
      uVar45 = uVar31;
      do {
        pfVar1 = pfVar25 + -1;
        fVar47 = *pfVar25;
        uVar45 = uVar45 - 2;
        pfVar25 = pfVar25 + -2;
        fVar46 = fVar46 + fVar47 * fVar47 + *pfVar1 * *pfVar1;
      } while (uVar45 != 0);
      lVar40 = lVar40 - uVar31;
      if (uVar42 == uVar31) goto LAB_01269f54;
    }
    do {
      lVar24 = lVar40 + -1;
      fVar46 = fVar46 + afStack_f64[lVar40] * afStack_f64[lVar40];
      lVar40 = lVar24;
    } while ((int)lVar24 != 0);
  }
LAB_01269f54:
  iVar19 = *param_3;
  iVar26 = iVar19;
  if (iVar19 < 0x20) {
    pfVar25 = (float *)(&DAT_0141fca0 + iVar19);
    do {
      if ((*pfVar25 * fVar46 * *pfVar25 < afStack_94[1] * fVar55 * afStack_94[1]) &&
         ((float)(&DAT_0141fca0)[iVar26] < afStack_94[1] + afStack_94[1])) {
        iVar26 = iVar19;
      }
      iVar19 = iVar19 + 1;
      pfVar25 = pfVar25 + 1;
    } while (iVar19 != 0x20);
  }
  *param_3 = iVar26;
  return;
}

