// rea decompile_all
// name: FUN_003c5f40
// address: 0x3c5f40
// body: available
// range: 0x3c5f40-0x3c65db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c6008 to 0x3c51c4 FUN_003c51c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c6390 to 0x3c58ec FUN_003c58ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c65d8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c5f40(undefined8 *param_1,uint param_2,ulong param_3,undefined8 param_4,long param_5,
                 uint param_6,float *param_7,long param_8,long param_9,long param_10,long param_11,
                 char *param_12,long param_13)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  int iVar16;
  float fVar17;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 auVar18 [16];
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  ulong uStack_80;
  undefined1 local_78;
  undefined4 local_70;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  uint uStack_68;
  undefined2 uStack_64;
  undefined4 local_60;
  uint local_5c;
  uint uStack_58;
  undefined2 local_54;
  
  uVar5 = (uint)param_3;
  uStack_6c = (undefined2)param_3;
  uStack_6a = (undefined2)(param_3 >> 0x10);
  if ((param_13 == 0) || (*(char *)(param_13 + 0x20) == '\0')) {
    if (((DAT_004ae030 & 1) == 0) && (iVar16 = FUN_00488f74(&DAT_004ae030), iVar16 != 0)) {
      bVar4 = FUN_003cd224();
      DAT_004ae028 = bVar4 & 1;
      FUN_004890d0(&DAT_004ae030);
    }
    if (DAT_004ae028 == 0) {
      bVar1 = 7 < (int)param_6;
    }
    else if ((int)param_6 < 0x10) {
      bVar1 = false;
    }
    else {
      iVar16 = 0;
      if (uVar5 != 0) {
        iVar16 = (int)param_2 / (int)uVar5;
      }
      if (iVar16 < 1) {
        iVar16 = 0;
        if (param_2 != 0) {
          iVar16 = (int)uVar5 / (int)param_2;
        }
        if (iVar16 < 1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      bVar1 = 2 < (int)LZCOUNT(iVar16) - (int)LZCOUNT(param_6);
    }
  }
  else {
    bVar1 = true;
  }
  uStack_68 = param_6;
  local_5c = param_2;
  uStack_58 = uVar5;
  if (param_9 == 0) {
    if ((param_13 == 0 || !bVar1) || ((param_2 & 3) != 0)) {
      FUN_003c51c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    local_54 = 0x100;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_64 = 0;
    local_70 = 0;
    local_60 = 1;
    local_78 = 0;
    local_88 = (ulong)param_2 << 0x20;
    uStack_80 = (ulong)param_6;
    local_90 = 0x7fffffff80000000;
    FUN_00284e90(&local_60,param_1,&local_70,param_4,&local_88,param_10,&local_b0);
    iVar16 = param_6 * param_2;
    if (iVar16 < 8) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      pauVar9 = (undefined1 (*) [16])(param_10 + 0x10);
      pfVar15 = param_7;
      do {
        iVar19 = 0;
        if (param_2 != 0) {
          iVar19 = (int)uVar6 / (int)param_2;
        }
        fVar17 = *(float *)(param_5 + (long)iVar19 * 4);
        iVar19 = 0;
        if (param_2 != 0) {
          iVar19 = ((int)uVar6 + 4) / (int)param_2;
        }
        auVar24 = NEON_scvtf(pauVar9[-1],4);
        fVar22 = *(float *)(param_5 + (long)iVar19 * 4);
        uVar27 = *(undefined8 *)(pfVar15 + 2);
        uVar23 = *(undefined8 *)pfVar15;
        uVar29 = *(undefined8 *)(pfVar15 + 6);
        uVar28 = *(undefined8 *)(pfVar15 + 4);
        auVar26 = NEON_scvtf(*pauVar9,4);
        uVar6 = uVar6 + 8;
        param_7 = pfVar15 + 8;
        pfVar15[2] = auVar24._8_4_ * fVar17 + (float)uVar27;
        pfVar15[3] = auVar24._12_4_ * fVar17 + (float)((ulong)uVar27 >> 0x20);
        *pfVar15 = auVar24._0_4_ * fVar17 + (float)uVar23;
        pfVar15[1] = auVar24._4_4_ * fVar17 + (float)((ulong)uVar23 >> 0x20);
        pfVar15[6] = auVar26._8_4_ * fVar22 + (float)uVar29;
        pfVar15[7] = auVar26._12_4_ * fVar22 + (float)((ulong)uVar29 >> 0x20);
        pfVar15[4] = auVar26._0_4_ * fVar22 + (float)uVar28;
        pfVar15[5] = auVar26._4_4_ * fVar22 + (float)((ulong)uVar28 >> 0x20);
        pauVar9 = pauVar9 + 2;
        pfVar15 = param_7;
      } while ((long)uVar6 <= (long)(iVar16 + -8));
    }
    if ((int)uVar6 < iVar16) {
      uVar6 = uVar6 & 0xffffffff;
      do {
        iVar19 = 0;
        if (param_2 != 0) {
          iVar19 = (int)uVar6 / (int)param_2;
        }
        lVar7 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *param_7 = *param_7 +
                   *(float *)(param_5 + (long)iVar19 * 4) * (float)*(int *)(param_10 + lVar7);
        param_7 = param_7 + 1;
      } while (iVar16 != (int)uVar6);
    }
  }
  else {
    if ((param_12 == (char *)0x0) || (*param_12 != '\0')) {
      if (0 < (int)param_2) {
        lVar7 = (long)(int)uVar5;
        if ((param_3 & 0xfffffff0) == 0 || (int)(uVar5 & 0xfffffff0) < 0) {
          uVar6 = 0;
          if ((param_3 & 0xfffffff8) == 0 || (int)(uVar5 & 0xfffffff8) < 0) {
            puVar10 = param_1;
            do {
              iVar16 = 0;
              if (0 < (int)uVar5) {
                uVar12 = 0;
                do {
                  pcVar3 = (char *)((long)puVar10 + uVar12);
                  uVar12 = uVar12 + 1;
                  iVar16 = iVar16 + *pcVar3;
                } while ((param_3 & 0xffffffff) != uVar12);
              }
              *(int *)(param_11 + uVar6 * 4) = iVar16;
              uVar6 = uVar6 + 1;
              puVar10 = (undefined8 *)((long)puVar10 + lVar7);
            } while (uVar6 != param_2);
          }
          else {
            puVar10 = param_1;
            do {
              uVar23 = *puVar10;
              iVar16 = (int)(short)(char)uVar23 + (int)(short)(char)((ulong)uVar23 >> 8) +
                       (int)(short)(char)((ulong)uVar23 >> 0x10) +
                       (int)(short)(char)((ulong)uVar23 >> 0x18) +
                       (int)(short)(char)((ulong)uVar23 >> 0x20) +
                       (int)(short)(char)((ulong)uVar23 >> 0x28) +
                       (int)(short)(char)((ulong)uVar23 >> 0x30) +
                       (int)(short)(char)((ulong)uVar23 >> 0x38);
              if (8 < (int)uVar5) {
                uVar12 = 8;
                do {
                  pcVar3 = (char *)((long)puVar10 + uVar12);
                  uVar12 = uVar12 + 1;
                  iVar16 = iVar16 + *pcVar3;
                } while ((param_3 & 0xffffffff) != uVar12);
              }
              *(int *)(param_11 + uVar6 * 4) = iVar16;
              uVar6 = uVar6 + 1;
              puVar10 = (undefined8 *)((long)puVar10 + lVar7);
            } while (uVar6 != param_2);
          }
        }
        else {
          uVar6 = 0;
          puVar10 = param_1;
          do {
            uVar12 = 0;
            iVar16 = 0;
            iVar19 = 0;
            iVar20 = 0;
            iVar21 = 0;
            do {
              pcVar3 = (char *)((long)puVar10 + uVar12);
              uVar12 = uVar12 + 0x10;
              iVar16 = iVar16 + (int)(short)((short)*pcVar3 + (short)pcVar3[1]) +
                                (int)(short)((short)pcVar3[2] + (short)pcVar3[3]);
              iVar19 = iVar19 + (int)(short)((short)pcVar3[4] + (short)pcVar3[5]) +
                                (int)(short)((short)pcVar3[6] + (short)pcVar3[7]);
              iVar20 = iVar20 + (int)(short)((short)pcVar3[8] + (short)pcVar3[9]) +
                                (int)(short)((short)pcVar3[10] + (short)pcVar3[0xb]);
              iVar21 = iVar21 + (int)(short)((short)pcVar3[0xc] + (short)pcVar3[0xd]) +
                                (int)(short)((short)pcVar3[0xe] + (short)pcVar3[0xf]);
            } while (uVar12 < (uVar5 & 0xfffffff0));
            iVar11 = (int)uVar12;
            if (iVar11 < (int)(uVar5 & 0xfffffff8)) {
              uVar23 = *(undefined8 *)((long)puVar10 + uVar12);
              iVar11 = iVar11 + 8;
              iVar16 = iVar16 + (int)(short)(char)uVar23 + (int)(short)(char)((ulong)uVar23 >> 8) +
                       iVar19 + (int)(short)(char)((ulong)uVar23 >> 0x10) +
                                (int)(short)(char)((ulong)uVar23 >> 0x18) +
                       iVar20 + (int)(short)(char)((ulong)uVar23 >> 0x20) +
                                (int)(short)(char)((ulong)uVar23 >> 0x28) +
                       iVar21 + (int)(short)(char)((ulong)uVar23 >> 0x30) +
                                (int)(short)(char)((ulong)uVar23 >> 0x38);
            }
            else {
              iVar16 = iVar16 + iVar19 + iVar20 + iVar21;
            }
            if (iVar11 < (int)uVar5) {
              lVar14 = (long)iVar11;
              do {
                pcVar3 = (char *)((long)puVar10 + lVar14);
                lVar14 = lVar14 + 1;
                iVar16 = iVar16 + *pcVar3;
              } while (lVar7 != lVar14);
            }
            *(int *)(param_11 + uVar6 * 4) = iVar16;
            uVar6 = uVar6 + 1;
            puVar10 = (undefined8 *)((long)puVar10 + lVar7);
          } while (uVar6 != param_2);
        }
      }
      if (param_12 != (char *)0x0) {
        *param_12 = '\0';
      }
    }
    if (((param_2 & 3) != 0) || (!(bool)(param_13 != 0 & bVar1))) {
      FUN_003c58ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    local_54 = 0x100;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_64 = 0;
    local_70 = 0;
    local_60 = 1;
    local_78 = 0;
    local_88 = (ulong)param_2 << 0x20;
    uStack_80 = (ulong)param_6;
    local_90 = 0x7fffffff80000000;
    FUN_00284e90(&local_60,param_1,&local_70,param_4,&local_88,param_10,&local_b0);
    param_6 = param_6 * param_2;
    if ((int)param_6 < 8) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      piVar8 = (int *)(param_10 + 0x10);
      pfVar15 = param_7;
      if (param_8 == 0) {
        do {
          uVar5 = 0;
          iVar16 = (int)uVar6;
          if (param_2 != 0) {
            uVar5 = iVar16 / (int)param_2;
          }
          uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
          uVar2 = 0;
          if (param_2 != 0) {
            uVar2 = (iVar16 + 4) / (int)param_2;
          }
          fVar17 = *(float *)(param_5 + uVar12);
          uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          puVar10 = (undefined8 *)(param_11 + (ulong)(iVar16 - uVar5 * param_2) * 4);
          uVar27 = puVar10[1];
          uVar23 = *puVar10;
          puVar10 = (undefined8 *)(param_11 + (ulong)((iVar16 + 4) - uVar2 * param_2) * 4);
          uVar29 = puVar10[1];
          uVar28 = *puVar10;
          iVar16 = -*(int *)(param_9 + uVar12);
          auVar24._0_4_ = piVar8[-4] + (int)uVar23 * iVar16;
          auVar24._4_4_ = piVar8[-3] + (int)((ulong)uVar23 >> 0x20) * iVar16;
          auVar24._8_4_ = piVar8[-2] + (int)uVar27 * iVar16;
          auVar24._12_4_ = piVar8[-1] + (int)((ulong)uVar27 >> 0x20) * iVar16;
          fVar22 = *(float *)(param_5 + uVar13);
          iVar16 = -*(int *)(param_9 + uVar13);
          uVar27 = *(undefined8 *)(pfVar15 + 6);
          uVar23 = *(undefined8 *)(pfVar15 + 4);
          auVar26._0_4_ = *piVar8 + (int)uVar28 * iVar16;
          auVar26._4_4_ = piVar8[1] + (int)((ulong)uVar28 >> 0x20) * iVar16;
          auVar26._8_4_ = piVar8[2] + (int)uVar29 * iVar16;
          auVar26._12_4_ = piVar8[3] + (int)((ulong)uVar29 >> 0x20) * iVar16;
          auVar24 = NEON_scvtf(auVar24,4);
          auVar26 = NEON_scvtf(auVar26,4);
          uVar6 = uVar6 + 8;
          param_7 = pfVar15 + 8;
          pfVar15[2] = pfVar15[2] + auVar24._8_4_ * fVar17;
          pfVar15[3] = pfVar15[3] + auVar24._12_4_ * fVar17;
          *pfVar15 = *pfVar15 + auVar24._0_4_ * fVar17;
          pfVar15[1] = pfVar15[1] + auVar24._4_4_ * fVar17;
          pfVar15[6] = (float)uVar27 + auVar26._8_4_ * fVar22;
          pfVar15[7] = (float)((ulong)uVar27 >> 0x20) + auVar26._12_4_ * fVar22;
          pfVar15[4] = (float)uVar23 + auVar26._0_4_ * fVar22;
          pfVar15[5] = (float)((ulong)uVar23 >> 0x20) + auVar26._4_4_ * fVar22;
          piVar8 = piVar8 + 8;
          pfVar15 = param_7;
        } while ((long)uVar6 <= (long)(int)(param_6 - 8));
      }
      else {
        do {
          uVar5 = 0;
          iVar16 = (int)uVar6;
          if (param_2 != 0) {
            uVar5 = iVar16 / (int)param_2;
          }
          uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
          fVar17 = *(float *)(param_5 + uVar12);
          lVar7 = (ulong)(iVar16 - uVar5 * param_2) * 4;
          puVar10 = (undefined8 *)(param_11 + lVar7);
          uVar27 = puVar10[1];
          uVar23 = *puVar10;
          iVar19 = -*(int *)(param_9 + uVar12);
          uVar5 = 0;
          if (param_2 != 0) {
            uVar5 = (iVar16 + 4) / (int)param_2;
          }
          auVar18._0_4_ = piVar8[-4] + (int)uVar23 * iVar19;
          auVar18._4_4_ = piVar8[-3] + (int)((ulong)uVar23 >> 0x20) * iVar19;
          auVar18._8_4_ = piVar8[-2] + (int)uVar27 * iVar19;
          auVar18._12_4_ = piVar8[-1] + (int)((ulong)uVar27 >> 0x20) * iVar19;
          puVar10 = (undefined8 *)(param_8 + lVar7);
          uVar30 = puVar10[1];
          uVar28 = *puVar10;
          uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
          lVar7 = (ulong)((iVar16 + 4) - uVar5 * param_2) * 4;
          fVar22 = *(float *)(param_5 + uVar12);
          puVar10 = (undefined8 *)(param_8 + lVar7);
          uVar33 = puVar10[1];
          uVar32 = *puVar10;
          puVar10 = (undefined8 *)(param_11 + lVar7);
          uVar31 = puVar10[1];
          uVar29 = *puVar10;
          iVar16 = -*(int *)(param_9 + uVar12);
          uVar27 = *(undefined8 *)(pfVar15 + 6);
          uVar23 = *(undefined8 *)(pfVar15 + 4);
          auVar25._0_4_ = *piVar8 + (int)uVar29 * iVar16;
          auVar25._4_4_ = piVar8[1] + (int)((ulong)uVar29 >> 0x20) * iVar16;
          auVar25._8_4_ = piVar8[2] + (int)uVar31 * iVar16;
          auVar25._12_4_ = piVar8[3] + (int)((ulong)uVar31 >> 0x20) * iVar16;
          auVar24 = NEON_scvtf(auVar18,4);
          auVar26 = NEON_scvtf(auVar25,4);
          uVar6 = uVar6 + 8;
          param_7 = pfVar15 + 8;
          pfVar15[2] = pfVar15[2] + (float)uVar30 * fVar17 * auVar24._8_4_;
          pfVar15[3] = pfVar15[3] + (float)((ulong)uVar30 >> 0x20) * fVar17 * auVar24._12_4_;
          *pfVar15 = *pfVar15 + (float)uVar28 * fVar17 * auVar24._0_4_;
          pfVar15[1] = pfVar15[1] + (float)((ulong)uVar28 >> 0x20) * fVar17 * auVar24._4_4_;
          pfVar15[6] = (float)uVar27 + (float)uVar33 * fVar22 * auVar26._8_4_;
          pfVar15[7] = (float)((ulong)uVar27 >> 0x20) +
                       (float)((ulong)uVar33 >> 0x20) * fVar22 * auVar26._12_4_;
          pfVar15[4] = (float)uVar23 + (float)uVar32 * fVar22 * auVar26._0_4_;
          pfVar15[5] = (float)((ulong)uVar23 >> 0x20) +
                       (float)((ulong)uVar32 >> 0x20) * fVar22 * auVar26._4_4_;
          piVar8 = piVar8 + 8;
          pfVar15 = param_7;
        } while ((long)uVar6 <= (long)(int)(param_6 - 8));
      }
    }
    if ((int)uVar6 < (int)param_6) {
      piVar8 = (int *)(param_10 + (uVar6 & 0xffffffff) * 4);
      if (param_8 == 0) {
        do {
          uVar5 = 0;
          iVar16 = (int)uVar6;
          if (param_2 != 0) {
            uVar5 = iVar16 / (int)param_2;
          }
          uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
          uVar6 = (ulong)(iVar16 + 1U);
          *param_7 = *param_7 +
                     *(float *)(param_5 + uVar12) *
                     (float)(*piVar8 -
                            *(int *)(param_11 + (ulong)(iVar16 - param_2 * uVar5) * 4) *
                            *(int *)(param_9 + uVar12));
          piVar8 = piVar8 + 1;
          param_7 = param_7 + 1;
        } while (param_6 != iVar16 + 1U);
      }
      else {
        do {
          uVar5 = 0;
          iVar16 = (int)uVar6;
          if (param_2 != 0) {
            uVar5 = iVar16 / (int)param_2;
          }
          uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
          lVar7 = (ulong)(iVar16 - param_2 * uVar5) * 4;
          uVar6 = (ulong)(iVar16 + 1U);
          *param_7 = *param_7 +
                     *(float *)(param_5 + uVar12) * *(float *)(param_8 + lVar7) *
                     (float)(*piVar8 - *(int *)(param_11 + lVar7) * *(int *)(param_9 + uVar12));
          piVar8 = piVar8 + 1;
          param_7 = param_7 + 1;
        } while (param_6 != iVar16 + 1U);
      }
    }
  }
  return;
}

