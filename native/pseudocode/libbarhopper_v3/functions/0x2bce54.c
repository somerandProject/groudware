// rea decompile_all
// name: FUN_002bce54
// address: 0x2bce54
// body: available
// range: 0x2bce54-0x2bd5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bce54(short *param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,void *param_7,uint *param_8,void *param_9)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int *piVar21;
  uint *puVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  uint *puVar28;
  uint *puVar29;
  ulong *puVar30;
  float *pfVar31;
  ulong uVar32;
  uint uVar33;
  uint uVar34;
  void *pvVar35;
  ulong uVar36;
  uint *puVar37;
  long lVar38;
  uint uVar39;
  ulong uVar40;
  float fVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  float fVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  float fVar58;
  float fVar59;
  ulong uVar60;
  float fVar61;
  float fVar62;
  uint *local_68;
  
  iVar49 = *param_2;
  uVar50 = *param_8;
  uVar26 = (ulong)uVar50;
  puVar37 = *(uint **)(param_2 + 2);
  local_68 = param_8 + 2;
  puVar28 = *(uint **)local_68;
  piVar23 = *(int **)(param_4 + 2);
  puVar29 = puVar28;
  if ((int)uVar50 < 6) {
    puVar29 = local_68;
  }
  piVar4 = piVar23;
  if (*param_4 < 6) {
    piVar4 = param_4 + 2;
  }
  iVar51 = *piVar4;
  piVar4 = piVar23 + 2;
  piVar21 = piVar23 + 1;
  puVar22 = (uint *)(piVar23 + 4);
  if (*param_4 < 6) {
    piVar4 = param_4 + 4;
    piVar21 = param_4 + 3;
    puVar22 = (uint *)(param_4 + 6);
  }
  puVar1 = (uint *)(param_2 + 6);
  puVar5 = puVar37;
  if (iVar49 < 6) {
    puVar5 = (uint *)(param_2 + 2);
  }
  iVar52 = *piVar21;
  iVar53 = *piVar4;
  puVar6 = puVar37 + 4;
  if (iVar49 < 6) {
    puVar6 = puVar1;
  }
  puVar7 = puVar37 + 3;
  if (iVar49 < 6) {
    puVar7 = (uint *)(param_2 + 5);
  }
  uVar8 = *puVar7;
  puVar7 = puVar37 + 2;
  puVar37 = puVar37 + 1;
  if (iVar49 < 6) {
    puVar7 = (uint *)(param_2 + 4);
    puVar37 = (uint *)(param_2 + 3);
  }
  uVar2 = *puVar29;
  if ((int)*puVar5 <= (int)*puVar29) {
    uVar2 = *puVar5;
  }
  uVar3 = *puVar22;
  if ((int)*puVar6 <= (int)*puVar22) {
    uVar3 = *puVar6;
  }
  puVar29 = puVar28 + 4;
  if ((int)uVar50 < 6) {
    puVar29 = param_8 + 6;
  }
  uVar9 = *puVar29;
  uVar40 = (ulong)uVar9;
  iVar49 = *(int *)(param_1 + 6);
  uVar10 = *puVar37;
  uVar11 = *puVar7;
  iVar54 = *(int *)(param_1 + 8);
  iVar55 = *(int *)(param_1 + 10);
  sVar15 = *param_1;
  puVar29 = puVar28 + 3;
  puVar37 = puVar28 + 2;
  puVar22 = puVar28 + 1;
  if ((int)uVar50 < 6) {
    puVar29 = param_8 + 5;
    puVar37 = param_8 + 4;
    puVar22 = param_8 + 3;
  }
  sVar16 = param_1[1];
  uVar12 = *puVar22;
  uVar13 = *puVar37;
  uVar14 = *puVar29;
  sVar17 = param_1[2];
  if (((int)uVar50 < 6) && (puVar28 = local_68, (int)uVar50 < 1)) {
    uVar50 = 1;
LAB_002bd094:
    memset(param_9,0,(ulong)uVar50 << 2);
  }
  else {
    if (uVar50 < 8) {
      uVar32 = 0;
      uVar50 = 1;
LAB_002bd060:
      lVar27 = uVar26 - uVar32;
      puVar29 = puVar28 + uVar32;
      do {
        lVar27 = lVar27 + -1;
        uVar50 = *puVar29 * uVar50;
        puVar29 = puVar29 + 1;
      } while (lVar27 != 0);
    }
    else {
      uVar32 = uVar26 & 0xfffffff8;
      puVar29 = puVar28 + 4;
      iVar56 = 1;
      iVar57 = 1;
      iVar42 = 1;
      iVar43 = 1;
      iVar44 = 1;
      iVar46 = 1;
      iVar47 = 1;
      iVar48 = 1;
      uVar36 = uVar32;
      do {
        puVar37 = puVar29 + -4;
        puVar22 = puVar29 + -2;
        puVar5 = puVar29 + 2;
        uVar19 = *(undefined8 *)puVar29;
        uVar36 = uVar36 - 8;
        puVar29 = puVar29 + 8;
        iVar56 = (int)*(undefined8 *)puVar37 * iVar56;
        iVar57 = (int)((ulong)*(undefined8 *)puVar37 >> 0x20) * iVar57;
        iVar42 = (int)*(undefined8 *)puVar22 * iVar42;
        iVar43 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar43;
        iVar44 = (int)uVar19 * iVar44;
        iVar46 = (int)((ulong)uVar19 >> 0x20) * iVar46;
        iVar47 = (int)*(undefined8 *)puVar5 * iVar47;
        iVar48 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar48;
      } while (uVar36 != 0);
      uVar50 = iVar44 * iVar56 * iVar47 * iVar42 * iVar46 * iVar57 * iVar48 * iVar43;
      if (uVar32 != uVar26) goto LAB_002bd060;
    }
    if (0 < (int)uVar50) goto LAB_002bd094;
  }
  if (0 < (int)uVar2) {
    uVar50 = 0;
    do {
      if (0 < (int)uVar10) {
        uVar33 = 0;
        iVar56 = -(int)sVar17;
        do {
          if (0 < (int)uVar11) {
            uVar34 = 0;
            iVar57 = -(int)sVar16;
            do {
              if (0 < (int)uVar8) {
                uVar39 = 0;
                iVar42 = -(int)sVar15;
                do {
                  if (0 < (int)uVar3) {
                    uVar24 = 0;
                    do {
                      if (0 < iVar51) {
                        iVar43 = 0;
                        do {
                          if (0 < iVar52) {
                            iVar44 = 0;
                            do {
                              if (0 < iVar53) {
                                iVar46 = 0;
                                do {
                                  if (0 < (int)uVar9) {
                                    uVar25 = 0;
                                    do {
                                      iVar47 = (uVar39 * iVar49 - (int)sVar15) +
                                               *(int *)(param_1 + 0xc) * iVar46;
                                      if ((-1 < iVar47) && (iVar47 < (int)uVar14)) {
                                        iVar47 = (uVar34 * iVar54 - (int)sVar16) +
                                                 *(int *)(param_1 + 0xe) * iVar44;
                                        if (-1 < iVar47) {
                                          iVar48 = (uVar33 * iVar55 - (int)sVar17) +
                                                   *(int *)(param_1 + 0x10) * iVar43;
                                          if (((iVar48 < (int)uVar12) && (iVar47 < (int)uVar13)) &&
                                             (-1 < iVar48)) {
                                            uVar18 = uVar25 + param_8[6] *
                                                              (iVar42 + iVar46 * *(int *)(param_1 +
                                                                                         0xc) +
                                                              param_8[5] *
                                                              (iVar57 + iVar44 * *(int *)(param_1 +
                                                                                         0xe) +
                                                              param_8[4] *
                                                              (iVar56 + uVar50 * param_8[3] +
                                                              iVar43 * *(int *)(param_1 + 0x10))));
                                            uVar26 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 |
                                                     (ulong)uVar18 << 2;
                                            *(float *)((long)param_9 + uVar26) =
                                                 *(float *)(param_3 +
                                                           (long)(int)(uVar24 + (uVar39 + (uVar34 + 
                                                  (uVar33 + param_2[3] * uVar50) * param_2[4]) *
                                                  param_2[5]) * *puVar1) * 4) *
                                                 *(float *)(param_5 +
                                                           (long)(int)(uVar24 + (uVar25 + param_4[5]
                                                                                          * (iVar46 
                                                  + param_4[4] * (iVar44 + iVar43 * param_4[3]))) *
                                                  param_4[6]) * 4) +
                                                 *(float *)((long)param_9 + uVar26);
                                          }
                                        }
                                      }
                                      uVar25 = uVar25 + 1;
                                    } while (uVar9 != uVar25);
                                  }
                                  iVar46 = iVar46 + 1;
                                } while (iVar46 != iVar53);
                              }
                              iVar44 = iVar44 + 1;
                            } while (iVar44 != iVar52);
                          }
                          iVar43 = iVar43 + 1;
                        } while (iVar43 != iVar51);
                      }
                      uVar24 = uVar24 + 1;
                    } while (uVar24 != uVar3);
                  }
                  uVar39 = uVar39 + 1;
                  iVar42 = iVar42 + iVar49;
                } while (uVar39 != uVar8);
              }
              uVar34 = uVar34 + 1;
              iVar57 = iVar57 + iVar54;
            } while (uVar34 != uVar11);
          }
          uVar33 = uVar33 + 1;
          iVar56 = iVar56 + iVar55;
        } while (uVar33 != uVar10);
      }
      uVar50 = uVar50 + 1;
    } while (uVar50 != uVar2);
  }
  fVar41 = *(float *)(param_1 + 0x12);
  fVar45 = *(float *)(param_1 + 0x14);
  if (param_7 != (void *)0x0) {
    if ((int)(uVar12 * uVar2 * uVar13 * uVar14) < 1) {
      return;
    }
    puVar29 = (uint *)(*(long *)(param_2 + 2) + 0x10);
    if (*param_2 < 6) {
      puVar29 = puVar1;
    }
    if ((int)uVar9 < 1) {
      return;
    }
    uVar50 = *puVar29;
    lVar27 = 0;
    pvVar35 = param_9;
    do {
      if (uVar9 < 4) {
        uVar36 = 0;
      }
      else {
        lVar38 = lVar27 * (int)uVar50;
        if (((void *)((long)param_7 + uVar40 * 4) <= (void *)((long)param_9 + lVar38 * 4)) ||
           ((void *)((long)param_9 + (lVar38 + uVar40) * 4) <= param_7)) {
          lVar38 = 0;
          uVar26 = uVar40 & 0xfffffffc;
          do {
            pfVar31 = (float *)((long)pvVar35 + lVar38);
            uVar20 = ((undefined8 *)((long)param_7 + lVar38))[1];
            uVar19 = *(undefined8 *)((long)param_7 + lVar38);
            uVar26 = uVar26 - 4;
            fVar58 = *pfVar31 + (float)uVar19;
            fVar59 = pfVar31[1] + (float)((ulong)uVar19 >> 0x20);
            fVar61 = pfVar31[2] + (float)uVar20;
            fVar62 = pfVar31[3] + (float)((ulong)uVar20 >> 0x20);
            fVar58 = (float)((uint)fVar58 ^ ((uint)fVar58 ^ (uint)fVar41) & -(uint)(fVar58 < fVar41)
                            );
            fVar59 = (float)((uint)fVar59 ^ ((uint)fVar59 ^ (uint)fVar41) & -(uint)(fVar59 < fVar41)
                            );
            fVar61 = (float)((uint)fVar61 ^ ((uint)fVar61 ^ (uint)fVar41) & -(uint)(fVar61 < fVar41)
                            );
            fVar62 = (float)((uint)fVar62 ^ ((uint)fVar62 ^ (uint)fVar41) & -(uint)(fVar62 < fVar41)
                            );
            puVar29 = (uint *)((long)pvVar35 + lVar38);
            puVar29[2] = (uint)fVar61 ^ ((uint)fVar61 ^ (uint)fVar45) & -(uint)(fVar45 < fVar61);
            puVar29[3] = (uint)fVar62 ^ ((uint)fVar62 ^ (uint)fVar45) & -(uint)(fVar45 < fVar62);
            *puVar29 = (uint)fVar58 ^ ((uint)fVar58 ^ (uint)fVar45) & -(uint)(fVar45 < fVar58);
            puVar29[1] = (uint)fVar59 ^ ((uint)fVar59 ^ (uint)fVar45) & -(uint)(fVar45 < fVar59);
            lVar38 = lVar38 + 0x10;
            uVar36 = uVar40 & 0xfffffffc;
            if (uVar26 == 0) goto joined_r0x002bd434;
          } while( true );
        }
        uVar36 = 0;
      }
      do {
        lVar38 = uVar36 * 4;
        fVar59 = *(float *)((long)pvVar35 + lVar38) + *(float *)((long)param_7 + lVar38);
        fVar58 = fVar41;
        if (fVar41 <= fVar59) {
          fVar58 = fVar59;
        }
        fVar59 = fVar45;
        if (fVar58 <= fVar45) {
          fVar59 = fVar58;
        }
        *(float *)((long)pvVar35 + lVar38) = fVar59;
        uVar36 = uVar36 + 1;
joined_r0x002bd434:
      } while (uVar36 != uVar40);
      lVar27 = lVar27 + 1;
      pvVar35 = (void *)((long)pvVar35 + (long)(int)uVar50 * 4);
    } while ((int)lVar27 != uVar12 * uVar13 * uVar14 * uVar2);
    return;
  }
  uVar50 = *param_8;
  uVar26 = (ulong)uVar50;
  if ((int)uVar50 < 6) {
    if (0 < (int)uVar50) goto LAB_002bd490;
    uVar26 = 1;
  }
  else {
    local_68 = *(uint **)(param_8 + 2);
LAB_002bd490:
    if (uVar50 < 8) {
      uVar36 = 0;
      uVar50 = 1;
LAB_002bd4f0:
      lVar27 = uVar26 - uVar36;
      puVar29 = local_68 + uVar36;
      do {
        lVar27 = lVar27 + -1;
        uVar50 = *puVar29 * uVar50;
        puVar29 = puVar29 + 1;
      } while (lVar27 != 0);
    }
    else {
      uVar36 = uVar26 & 0xfffffff8;
      iVar49 = 1;
      iVar51 = 1;
      iVar52 = 1;
      iVar53 = 1;
      puVar29 = local_68 + 4;
      iVar54 = 1;
      iVar55 = 1;
      iVar56 = 1;
      iVar57 = 1;
      uVar40 = uVar36;
      do {
        puVar28 = puVar29 + -4;
        puVar22 = puVar29 + -3;
        puVar1 = puVar29 + -2;
        puVar5 = puVar29 + -1;
        puVar37 = puVar29 + 2;
        uVar19 = *(undefined8 *)puVar29;
        uVar40 = uVar40 - 8;
        puVar29 = puVar29 + 8;
        iVar49 = *puVar28 * iVar49;
        iVar51 = *puVar22 * iVar51;
        iVar52 = *puVar1 * iVar52;
        iVar53 = *puVar5 * iVar53;
        iVar54 = (int)uVar19 * iVar54;
        iVar55 = (int)((ulong)uVar19 >> 0x20) * iVar55;
        iVar56 = (int)*(undefined8 *)puVar37 * iVar56;
        iVar57 = (int)((ulong)*(undefined8 *)puVar37 >> 0x20) * iVar57;
      } while (uVar40 != 0);
      uVar50 = iVar54 * iVar49 * iVar56 * iVar52 * iVar55 * iVar51 * iVar57 * iVar53;
      if (uVar36 != uVar26) goto LAB_002bd4f0;
    }
    if ((int)uVar50 < 1) {
      return;
    }
    uVar26 = (ulong)uVar50;
    if (3 < uVar50) {
      uVar40 = uVar26 & 0xfffffffc;
      puVar30 = (ulong *)((long)param_9 + 8);
      uVar36 = uVar40;
      do {
        uVar60 = puVar30[-1];
        uVar32 = *puVar30;
        uVar36 = uVar36 - 4;
        uVar60 = uVar60 ^ (uVar60 ^ CONCAT44(fVar41,fVar41)) &
                          CONCAT44(-(uint)((float)(uVar60 >> 0x20) < fVar41),
                                   -(uint)((float)uVar60 < fVar41));
        uVar32 = uVar32 ^ (uVar32 ^ CONCAT44(fVar41,fVar41)) &
                          CONCAT44(-(uint)((float)(uVar32 >> 0x20) < fVar41),
                                   -(uint)((float)uVar32 < fVar41));
        puVar30[-1] = uVar60 ^ (uVar60 ^ CONCAT44(fVar45,fVar45)) &
                               CONCAT44(-(uint)(fVar45 < (float)(uVar60 >> 0x20)),
                                        -(uint)(fVar45 < (float)uVar60));
        *puVar30 = uVar32 ^ (uVar32 ^ CONCAT44(fVar45,fVar45)) &
                            CONCAT44(-(uint)(fVar45 < (float)(uVar32 >> 0x20)),
                                     -(uint)(fVar45 < (float)uVar32));
        puVar30 = puVar30 + 2;
      } while (uVar36 != 0);
      if (uVar40 == uVar26) {
        return;
      }
      goto LAB_002bd588;
    }
  }
  uVar40 = 0;
LAB_002bd588:
  lVar27 = uVar26 - uVar40;
  pfVar31 = (float *)((long)param_9 + uVar40 * 4);
  do {
    fVar58 = fVar41;
    if (fVar41 <= *pfVar31) {
      fVar58 = *pfVar31;
    }
    fVar59 = fVar45;
    if (fVar58 <= fVar45) {
      fVar59 = fVar58;
    }
    lVar27 = lVar27 + -1;
    *pfVar31 = fVar59;
    pfVar31 = pfVar31 + 1;
  } while (lVar27 != 0);
  return;
}

