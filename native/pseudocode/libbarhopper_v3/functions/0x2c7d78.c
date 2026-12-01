// rea decompile_all
// name: FUN_002c7d78
// address: 0x2c7d78
// body: available
// range: 0x2c7d78-0x2c8703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c7d78(long param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,void *param_7,uint *param_8,long param_9,undefined8 param_10,
                 uint param_11,uint param_12,int param_13)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  uint *puVar35;
  uint *puVar36;
  uint *puVar37;
  uint *puVar38;
  bool bVar39;
  bool bVar40;
  ulong uVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  uint uVar47;
  float *pfVar48;
  float *pfVar49;
  uint uVar50;
  uint uVar51;
  undefined1 (*pauVar52) [16];
  int iVar53;
  uint *puVar54;
  float *pfVar55;
  uint uVar56;
  int iVar57;
  ulong *puVar58;
  int iVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  int iVar63;
  uint *puVar64;
  ulong uVar65;
  long lVar66;
  uint *puVar67;
  code *pcVar68;
  code *pcVar69;
  int iVar70;
  code *pcVar71;
  code *pcVar72;
  long lVar73;
  code *pcVar74;
  code *pcVar75;
  ulong uVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  ulong uVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  uint local_4d60;
  uint local_4d5c;
  long local_4d58;
  uint local_4d24;
  float local_4bf0 [2];
  ulong auStack_4be8 [3];
  undefined1 auStack_4bd0 [19296];
  
  sVar16 = *(short *)(param_1 + 2);
  sVar17 = *(short *)(param_1 + 0x12);
  sVar18 = *(short *)(param_1 + 4);
  iVar45 = (int)*(short *)(param_1 + 0xc);
  puVar54 = (uint *)(param_2 + 3);
  iVar15 = *param_2;
  uVar43 = *param_8;
  uVar60 = (ulong)uVar43;
  puVar67 = *(uint **)(param_2 + 2);
  puVar64 = *(uint **)(param_8 + 2);
  iVar63 = (int)*(short *)(param_1 + 10);
  puVar6 = puVar64 + 1;
  puVar35 = puVar64 + 3;
  if ((int)uVar43 < 6) {
    puVar6 = param_8 + 3;
    puVar35 = param_8 + 5;
  }
  lVar66 = *(long *)(param_4 + 2);
  puVar7 = puVar64 + 2;
  if ((int)uVar43 < 6) {
    puVar7 = param_8 + 4;
    puVar64 = param_8 + 2;
  }
  piVar8 = (int *)(lVar66 + 8);
  puVar38 = (uint *)(lVar66 + 4);
  puVar10 = (uint *)(lVar66 + 0xc);
  if (*param_4 < 6) {
    piVar8 = param_4 + 4;
    puVar38 = (uint *)(param_4 + 3);
    puVar10 = (uint *)(param_4 + 5);
  }
  puVar9 = puVar67;
  if (iVar15 < 6) {
    puVar9 = (uint *)(param_2 + 2);
  }
  uVar11 = *puVar10;
  puVar10 = puVar67 + 1;
  puVar36 = puVar67 + 2;
  puVar37 = puVar67 + 3;
  if (iVar15 < 6) {
    puVar10 = puVar54;
    puVar36 = (uint *)(param_2 + 4);
    puVar37 = (uint *)(param_2 + 5);
  }
  local_4d60 = *puVar64;
  if ((int)*puVar9 <= (int)*puVar64) {
    local_4d60 = *puVar9;
  }
  uVar12 = *puVar37;
  uVar3 = *puVar35;
  if ((int)uVar11 <= (int)*puVar35) {
    uVar3 = uVar11;
  }
  pcVar68 = (code *)&LAB_002ca49c;
  pcVar72 = (code *)&LAB_002ca2cc;
  pcVar74 = (code *)&LAB_002c9a24;
  if (sVar17 != 8) {
    pcVar68 = (code *)0x0;
  }
  if (sVar17 != 2) {
    pcVar72 = (code *)0x0;
  }
  bVar39 = sVar17 != 1;
  if (bVar39) {
    pcVar74 = (code *)0x0;
  }
  pcVar75 = FUN_002c8704;
  if (bVar39 || (iVar63 != 1 || uVar12 != 8)) {
    pcVar75 = (code *)0x0;
  }
  pcVar71 = FUN_002c88bc;
  if (bVar39 || (iVar63 != 1 || uVar12 != 2)) {
    pcVar71 = pcVar75;
  }
  pcVar75 = FUN_002c8ad8;
  if (bVar39 || uVar12 != 8) {
    pcVar75 = (code *)0x0;
  }
  if (pcVar71 != (code *)0x0) {
    pcVar75 = pcVar71;
  }
  bVar40 = uVar12 != 1;
  pcVar71 = (code *)&LAB_002c8ca8;
  if (sVar17 != 8 || bVar40) {
    pcVar71 = (code *)0x0;
  }
  if (pcVar75 != (code *)0x0) {
    pcVar71 = pcVar75;
  }
  pcVar75 = (code *)&LAB_002c8e68;
  if (sVar17 != 0x14 || bVar40) {
    pcVar75 = (code *)0x0;
  }
  if (pcVar71 != (code *)0x0) {
    pcVar75 = pcVar71;
  }
  pcVar71 = (code *)&LAB_002c9070;
  if (sVar17 != 0x20 || bVar40) {
    pcVar71 = (code *)0x0;
  }
  if (pcVar75 != (code *)0x0) {
    pcVar71 = pcVar75;
  }
  pcVar75 = (code *)&LAB_002c921c;
  pcVar69 = (code *)&LAB_002c94ac;
  if (bVar39 || uVar12 != 2) {
    pcVar75 = (code *)0x0;
  }
  if (pcVar71 != (code *)0x0) {
    pcVar75 = pcVar71;
  }
  if (sVar17 != 2 || uVar12 != 3) {
    pcVar69 = (code *)0x0;
  }
  if (pcVar75 != (code *)0x0) {
    pcVar69 = pcVar75;
  }
  pcVar75 = (code *)&LAB_002c969c;
  if (sVar17 != 4 || uVar12 != 3) {
    pcVar75 = (code *)0x0;
  }
  if (pcVar69 != (code *)0x0) {
    pcVar75 = pcVar69;
  }
  pcVar71 = (code *)&LAB_002c988c;
  if (bVar39 || uVar12 != 4) {
    pcVar71 = (code *)0x0;
  }
  if (pcVar75 != (code *)0x0) {
    pcVar71 = pcVar75;
  }
  if (pcVar71 != (code *)0x0) {
    pcVar74 = pcVar71;
  }
  pcVar75 = (code *)&LAB_002ca7d0;
  if (pcVar74 != (code *)0x0) {
    pcVar72 = pcVar74;
  }
  if (pcVar72 != (code *)0x0) {
    pcVar68 = pcVar72;
  }
  if (sVar17 != 0x10) {
    pcVar75 = (code *)0x0;
  }
  if (pcVar68 != (code *)0x0) {
    pcVar75 = pcVar68;
  }
  pcVar74 = FUN_002caa4c;
  if (pcVar75 != (code *)0x0) {
    pcVar74 = pcVar75;
  }
  if (iVar15 < 6) {
    uVar46 = param_2[5];
    uVar50 = param_2[4];
  }
  else {
    uVar46 = puVar67[3];
    uVar50 = puVar67[2];
    puVar54 = puVar67 + 1;
  }
  iVar15 = uVar50 * uVar46;
  uVar46 = *puVar7;
  uVar50 = *puVar6;
  if (param_13 == 1) {
    iVar44 = uVar46 * uVar3 * param_11;
    local_4d24 = param_12;
    local_4d5c = param_11;
  }
  else {
    local_4d24 = uVar50;
    if (param_13 == 0) {
      if ((int)uVar43 < 1) {
        iVar44 = 1;
      }
      else {
        if (uVar43 != 1) {
          uVar65 = 0;
          uVar41 = uVar60 & 0xfffffffe;
          iVar42 = 1;
          iVar44 = 1;
          do {
            if (uVar65 == 0) {
              uVar43 = 1;
            }
            else {
              uVar43 = puVar64[uVar65];
            }
            lVar66 = uVar65 + 1;
            uVar65 = uVar65 + 2;
            iVar42 = uVar43 * iVar42;
            iVar44 = puVar64[lVar66] * iVar44;
          } while (uVar41 != uVar65);
          iVar44 = iVar44 * iVar42;
          goto joined_r0x002c8188;
        }
        uVar41 = 0;
        iVar44 = 1;
        do {
          while (uVar41 == 0) {
            uVar41 = 1;
            if (uVar60 == 1) goto LAB_002c81bc;
          }
          puVar6 = puVar64 + uVar41;
          uVar41 = uVar41 + 1;
          iVar44 = *puVar6 * iVar44;
joined_r0x002c8188:
        } while (uVar41 != uVar60);
      }
LAB_002c81bc:
      iVar44 = iVar44 * param_11;
      local_4d60 = param_12;
      local_4d5c = 0;
      if ((int)param_12 <= (int)param_11) {
        return;
      }
      goto LAB_002c81d0;
    }
    iVar44 = 0;
    local_4d5c = 0;
  }
  param_11 = 0;
  if ((int)local_4d60 < 1) {
    return;
  }
LAB_002c81d0:
  sVar19 = *(short *)(param_1 + 0xe);
  fVar83 = *(float *)(param_1 + 0x30);
  fVar84 = *(float *)(param_1 + 0x34);
  sVar20 = *(short *)(param_1 + 0x10);
  uVar43 = *puVar36;
  uVar13 = *puVar38;
  iVar42 = *piVar8;
  uVar21 = *puVar54;
  uVar14 = *puVar10;
  uVar60 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
  local_4d58 = (long)(int)param_11;
  uVar22 = 0;
  if (uVar3 != 0) {
    uVar22 = 0x12e0 / (int)uVar3;
  }
  uVar11 = iVar42 * uVar11;
  pfVar48 = (float *)(param_9 + (long)iVar44 * 4);
  iVar44 = (int)sVar20;
  uVar29 = CONCAT44(fVar84,fVar84);
  uVar25 = CONCAT44(fVar83,fVar83);
  do {
    if ((int)local_4d5c < (int)local_4d24) {
      iVar53 = local_4d5c * iVar45 - (int)sVar18;
      uVar56 = local_4d5c;
      do {
        uVar51 = uVar56 * iVar45 - (int)sVar18;
        uVar23 = 0;
        if (iVar44 != 0) {
          uVar23 = (int)(((int)sVar20 + uVar14 + -1) - uVar51) / iVar44;
        }
        if ((int)uVar13 <= (int)uVar23) {
          uVar23 = uVar13;
        }
        if (0 < (int)uVar46) {
          uVar24 = 0;
          if (iVar44 != 0) {
            uVar24 = (int)(~uVar51 + iVar44) / iVar44;
          }
          uVar24 = uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU);
          iVar57 = 0;
          iVar59 = 0;
          uVar51 = uVar22;
          uVar47 = 0;
          do {
            uVar1 = uVar22 + uVar22 * iVar59;
            uVar2 = uVar47 + uVar22;
            uVar4 = uVar46;
            if ((int)uVar51 <= (int)uVar46) {
              uVar4 = uVar51;
            }
            uVar5 = uVar46;
            if ((int)uVar1 <= (int)uVar46) {
              uVar5 = uVar1;
            }
            uVar1 = uVar2;
            if ((int)uVar46 <= (int)uVar2) {
              uVar1 = uVar46;
            }
            uVar65 = (ulong)(uVar4 + iVar57);
            if (0 < (int)(uVar1 - uVar47)) {
              pfVar49 = local_4bf0;
              do {
                memcpy(pfVar49,param_7,uVar60);
                uVar65 = uVar65 - 1;
                pfVar49 = (float *)((long)pfVar49 + uVar60);
              } while (uVar65 != 0);
            }
            lVar73 = (ulong)uVar23 - (ulong)uVar24;
            lVar66 = param_5 + (long)(int)uVar11 * (ulong)uVar24 * 4;
            iVar70 = iVar15 * (iVar53 + iVar44 * uVar24);
            if ((int)uVar24 < (int)uVar23) {
              do {
                (*pcVar74)(iVar63,(int)sVar19,uVar12,uVar43,
                           param_3 + local_4d58 * (long)(int)uVar21 * (long)iVar15 * 4 +
                           (long)iVar70 * 4,(int)sVar16,(int)sVar17,iVar42,lVar66,uVar47,uVar1,uVar3
                           ,local_4bf0);
                lVar66 = lVar66 + (-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 |
                                  (ulong)uVar11 << 2);
                lVar73 = lVar73 + -1;
                iVar70 = iVar70 + iVar15 * sVar20;
              } while (lVar73 != 0);
            }
            iVar70 = (uVar1 - uVar47) * uVar3;
            if (iVar70 < 0x10) {
              uVar65 = 0;
            }
            else {
              auVar33._8_4_ = fVar84;
              auVar33._0_8_ = uVar29;
              auVar32._8_4_ = fVar84;
              auVar32._0_8_ = uVar29;
              auVar31._8_4_ = fVar84;
              auVar31._0_8_ = uVar29;
              auVar30._8_4_ = fVar84;
              auVar30._0_8_ = uVar29;
              auVar28._8_4_ = fVar83;
              auVar28._0_8_ = uVar25;
              auVar27._8_4_ = fVar83;
              auVar27._0_8_ = uVar25;
              auVar26._8_4_ = fVar83;
              auVar26._0_8_ = uVar25;
              auVar78._8_4_ = fVar83;
              auVar78._0_8_ = uVar25;
              uVar65 = 0;
              pauVar52 = (undefined1 (*) [16])auStack_4bd0;
              do {
                uVar65 = uVar65 + 0x10;
                auVar30._12_4_ = fVar84;
                auVar77 = NEON_fmin(auVar30,pauVar52[-2],4);
                auVar31._12_4_ = fVar84;
                auVar80 = NEON_fmin(auVar31,pauVar52[-1],4);
                auVar32._12_4_ = fVar84;
                auVar81 = NEON_fmin(auVar32,*pauVar52,4);
                auVar33._12_4_ = fVar84;
                auVar82 = NEON_fmin(auVar33,pauVar52[1],4);
                auVar78._12_4_ = fVar83;
                auVar77 = NEON_fmax(auVar78,auVar77,4);
                auVar26._12_4_ = fVar83;
                auVar80 = NEON_fmax(auVar26,auVar80,4);
                auVar27._12_4_ = fVar83;
                auVar81 = NEON_fmax(auVar27,auVar81,4);
                auVar28._12_4_ = fVar83;
                auVar82 = NEON_fmax(auVar28,auVar82,4);
                *(long *)(pfVar48 + 2) = auVar77._8_8_;
                *(long *)pfVar48 = auVar77._0_8_;
                *(long *)(pfVar48 + 6) = auVar80._8_8_;
                *(long *)(pfVar48 + 4) = auVar80._0_8_;
                *(long *)(pfVar48 + 10) = auVar81._8_8_;
                *(long *)(pfVar48 + 8) = auVar81._0_8_;
                *(long *)(pfVar48 + 0xe) = auVar82._8_8_;
                *(long *)(pfVar48 + 0xc) = auVar82._0_8_;
                pfVar48 = pfVar48 + 0x10;
                pauVar52 = pauVar52 + 4;
              } while ((long)uVar65 <= (long)(iVar70 + -0x10));
            }
            uVar47 = (uint)uVar65;
            if ((int)uVar47 <= iVar70 + -4) {
              pauVar52 = (undefined1 (*) [16])(local_4bf0 + (uVar65 & 0xffffffff));
              pfVar49 = pfVar48;
              do {
                uVar47 = (int)uVar65 + 4;
                uVar65 = (ulong)uVar47;
                auVar80._8_4_ = fVar84;
                auVar80._0_8_ = uVar29;
                auVar80._12_4_ = fVar84;
                auVar78 = NEON_fmin(auVar80,*pauVar52,4);
                auVar77._8_4_ = fVar83;
                auVar77._0_8_ = uVar25;
                auVar77._12_4_ = fVar83;
                auVar78 = NEON_fmax(auVar77,auVar78,4);
                pfVar48 = pfVar49 + 4;
                *(long *)(pfVar49 + 2) = auVar78._8_8_;
                *(long *)pfVar49 = auVar78._0_8_;
                pauVar52 = pauVar52 + 1;
                pfVar49 = pfVar48;
              } while ((int)uVar47 <= iVar70 + -4);
            }
            if ((int)uVar47 < iVar70) {
              uVar1 = uVar3 * (uVar5 - uVar22 * iVar59) + ~uVar47;
              uVar65 = (ulong)uVar47;
              if ((uVar1 < 3) ||
                 ((pfVar48 < local_4bf0 + uVar65 + uVar1 + 1 &&
                  (local_4bf0 + uVar65 < pfVar48 + (ulong)uVar1 + 1)))) {
                pfVar49 = pfVar48;
              }
              else {
                uVar41 = (ulong)uVar1 + 1;
                uVar61 = uVar41 & 0x1fffffffc;
                pfVar55 = pfVar48 + 2;
                puVar58 = (ulong *)((long)auStack_4be8 + uVar65 * 4);
                uVar65 = uVar61 + uVar65;
                pfVar49 = pfVar48 + uVar61;
                uVar62 = (ulong)(~uVar47 + uVar3 * (uVar4 + iVar57)) + 1 & 0x1fffffffc;
                do {
                  uVar76 = puVar58[-1];
                  uVar79 = *puVar58;
                  uVar62 = uVar62 - 4;
                  puVar58 = puVar58 + 2;
                  uVar76 = uVar76 ^ (uVar76 ^ CONCAT44(fVar84,fVar84)) &
                                    ~CONCAT44(-(uint)((float)(uVar76 >> 0x20) < fVar84),
                                              -(uint)((float)uVar76 < fVar84));
                  uVar79 = uVar79 ^ (uVar79 ^ CONCAT44(fVar84,fVar84)) &
                                    ~CONCAT44(-(uint)((float)(uVar79 >> 0x20) < fVar84),
                                              -(uint)((float)uVar79 < fVar84));
                  *(ulong *)(pfVar55 + -2) =
                       uVar76 ^ (uVar76 ^ CONCAT44(fVar83,fVar83)) &
                                ~CONCAT44(-(uint)(fVar83 < (float)(uVar76 >> 0x20)),
                                          -(uint)(fVar83 < (float)uVar76));
                  *(ulong *)pfVar55 =
                       uVar79 ^ (uVar79 ^ CONCAT44(fVar83,fVar83)) &
                                ~CONCAT44(-(uint)(fVar83 < (float)(uVar79 >> 0x20)),
                                          -(uint)(fVar83 < (float)uVar79));
                  pfVar55 = pfVar55 + 4;
                } while (uVar62 != 0);
                pfVar48 = pfVar49;
                if (uVar41 == uVar61) goto LAB_002c83f0;
              }
              do {
                pfVar48 = local_4bf0 + uVar65;
                uVar65 = uVar65 + 1;
                fVar34 = *pfVar48;
                if (fVar84 <= *pfVar48) {
                  fVar34 = fVar84;
                }
                if (fVar34 <= fVar83) {
                  fVar34 = fVar83;
                }
                pfVar48 = pfVar49 + 1;
                *pfVar49 = fVar34;
                pfVar49 = pfVar48;
              } while ((int)uVar65 < iVar70);
            }
            else {
            }
LAB_002c83f0:
            iVar59 = iVar59 + 1;
            uVar51 = uVar51 + uVar22;
            iVar57 = iVar57 - uVar22;
            uVar47 = uVar2;
          } while ((int)uVar2 < (int)uVar46);
        }
        uVar56 = uVar56 + 1;
        iVar53 = iVar53 + iVar45;
      } while (uVar56 != local_4d24);
    }
    local_4d58 = local_4d58 + 1;
    pfVar48 = pfVar48 + (int)(uVar46 * uVar3 * ((uVar50 - local_4d24) + local_4d5c));
    if (local_4d60 == (uint)local_4d58) {
      return;
    }
  } while( true );
}

