// rea decompile_all
// name: FUN_002aadf4
// address: 0x2aadf4
// body: available
// range: 0x2aadf4-0x2ab3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aadf4(char *param_1,long param_2,long param_3,uint *param_4,undefined1 *param_5)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  char cVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint3 uVar13;
  undefined2 uVar14;
  int iVar15;
  long lVar16;
  undefined1 *puVar17;
  int *piVar18;
  byte *pbVar19;
  long lVar20;
  uint *puVar21;
  byte *pbVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined1 (*pauVar30) [16];
  undefined8 *puVar31;
  int iVar32;
  ulong uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar51 [16];
  undefined1 auVar50 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  int local_94;
  
  cVar9 = *param_1;
  uVar10 = *param_4;
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  uVar8 = *(ushort *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c);
  fVar62 = *(float *)(param_1 + 0x20);
  uVar23 = (uint)cVar9;
  if (cVar9 < '\x01') {
    lVar16 = 1;
  }
  else {
    uVar25 = (ulong)uVar23;
    if ((int)uVar10 < 6) {
      if (uVar23 == 1) {
        uVar29 = 0;
        lVar16 = 1;
      }
      else {
        uVar29 = uVar25 & 0xfffffffe;
        puVar21 = param_4 + 3;
        lVar26 = 1;
        lVar16 = 1;
        uVar33 = uVar29;
        do {
          puVar2 = puVar21 + -1;
          uVar5 = *puVar21;
          uVar33 = uVar33 - 2;
          puVar21 = puVar21 + 2;
          lVar26 = lVar26 * (int)*puVar2;
          lVar16 = lVar16 * (int)uVar5;
        } while (uVar33 != 0);
        lVar16 = lVar16 * lVar26;
        if (uVar29 == uVar25) goto LAB_002aaf2c;
      }
      lVar26 = uVar25 - uVar29;
      puVar21 = param_4 + uVar29 + 2;
      do {
        lVar26 = lVar26 + -1;
        lVar16 = lVar16 * (int)*puVar21;
        puVar21 = puVar21 + 1;
      } while (lVar26 != 0);
    }
    else {
      if (cVar9 == 1) {
        uVar29 = 0;
        lVar16 = 1;
      }
      else {
        uVar29 = uVar25 & 0xfffffffe;
        piVar18 = (int *)(*(long *)(param_4 + 2) + 4);
        lVar26 = 1;
        lVar16 = 1;
        uVar33 = uVar29;
        do {
          piVar1 = piVar18 + -1;
          iVar32 = *piVar18;
          uVar33 = uVar33 - 2;
          piVar18 = piVar18 + 2;
          lVar26 = lVar26 * *piVar1;
          lVar16 = lVar16 * iVar32;
        } while (uVar33 != 0);
        lVar16 = lVar16 * lVar26;
        if (uVar29 == uVar25) goto LAB_002aaf2c;
      }
      lVar26 = uVar25 - uVar29;
      piVar18 = (int *)(*(long *)(param_4 + 2) + uVar29 * 4);
      do {
        lVar26 = lVar26 + -1;
        lVar16 = lVar16 * *piVar18;
        piVar18 = piVar18 + 1;
      } while (lVar26 != 0);
    }
  }
LAB_002aaf2c:
  uVar25 = (ulong)(int)uVar23;
  if (cVar9 + 1 < (int)uVar10) {
    lVar26 = uVar25 + 1;
    if ((int)uVar10 < 6) {
      uVar33 = ~uVar25 + (long)(int)uVar10;
      if (uVar33 < 2) {
        iVar32 = 1;
      }
      else {
        uVar27 = uVar33 & 0xfffffffffffffffe;
        iVar15 = 1;
        lVar26 = lVar26 + uVar27;
        puVar21 = param_4 + uVar25 + 4;
        iVar32 = 1;
        uVar29 = uVar27;
        do {
          puVar2 = puVar21 + -1;
          uVar23 = *puVar21;
          uVar29 = uVar29 - 2;
          puVar21 = puVar21 + 2;
          iVar15 = iVar15 * *puVar2;
          iVar32 = iVar32 * uVar23;
        } while (uVar29 != 0);
        iVar32 = iVar32 * iVar15;
        if (uVar33 == uVar27) goto LAB_002ab03c;
      }
      lVar20 = (int)uVar10 - lVar26;
      puVar21 = param_4 + lVar26 + 2;
      do {
        lVar20 = lVar20 + -1;
        iVar32 = iVar32 * *puVar21;
        puVar21 = puVar21 + 1;
      } while (lVar20 != 0);
    }
    else {
      uVar33 = ~uVar25 + (ulong)uVar10;
      if (uVar33 < 2) {
        iVar32 = 1;
      }
      else {
        uVar27 = uVar33 & 0xfffffffffffffffe;
        iVar15 = 1;
        lVar26 = lVar26 + uVar27;
        iVar32 = 1;
        uVar29 = uVar27;
        piVar18 = (int *)(*(long *)(param_4 + 2) + uVar25 * 4);
        do {
          uVar29 = uVar29 - 2;
          iVar15 = iVar15 * piVar18[1];
          iVar32 = iVar32 * piVar18[2];
          piVar18 = piVar18 + 2;
        } while (uVar29 != 0);
        iVar32 = iVar32 * iVar15;
        if (uVar33 == uVar27) goto LAB_002ab03c;
      }
      lVar20 = (ulong)uVar10 - lVar26;
      piVar18 = (int *)(*(long *)(param_4 + 2) + lVar26 * 4);
      do {
        lVar20 = lVar20 + -1;
        iVar32 = iVar32 * *piVar18;
        piVar18 = piVar18 + 1;
      } while (lVar20 != 0);
    }
  }
  else {
    iVar32 = 1;
  }
LAB_002ab03c:
  if ((0 < lVar16) && (uVar8 != 0)) {
    lVar26 = 0;
    local_94 = 0;
    do {
      uVar33 = 0;
      do {
        piVar18 = *(int **)(param_2 + uVar33 * 8);
        if (*piVar18 < 6) {
          piVar18 = piVar18 + uVar25 + 2;
        }
        else {
          piVar18 = (int *)(*(long *)(piVar18 + 2) + uVar25 * 4);
        }
        iVar15 = *piVar18;
        lVar20 = *(long *)(param_3 + uVar33 * 8);
        iVar7 = *(int *)(lVar3 + uVar33 * 4);
        fVar37 = *(float *)(lVar4 + uVar33 * 4);
        uVar10 = iVar15 * iVar32;
        puVar17 = (undefined1 *)(lVar20 + (long)(int)uVar10 * (long)(int)lVar26);
        if ((iVar7 == iVar6) && (fVar37 == fVar62)) {
          memcpy(param_5,puVar17,(long)(int)uVar10);
        }
        else if (0 < (int)uVar10) {
          fVar37 = (1.0 / fVar62) * fVar37;
          fVar38 = fVar37 * (float)-iVar7;
          uVar29 = (ulong)uVar10;
          if ((uVar10 < 8) ||
             ((param_5 < (undefined1 *)(lVar20 + (long)(int)uVar10 * (long)(int)lVar26 + uVar29) &&
              (puVar17 < param_5 + uVar29)))) {
            uVar27 = 0;
          }
          else {
            if (uVar10 < 0x10) {
              uVar28 = 0;
            }
            else {
              uVar27 = uVar29 & 0xfffffff0;
              pauVar30 = (undefined1 (*) [16])(lVar20 + local_94 * iVar15);
              uVar28 = uVar27;
              puVar17 = param_5;
              do {
                auVar41 = *pauVar30;
                uVar28 = uVar28 - 0x10;
                auVar48 = NEON_ext(auVar41,auVar41,8,1);
                auVar43._1_15_ = auVar41._1_15_;
                auVar43[0] = auVar41[4];
                auVar57._9_7_ = 0;
                auVar57._0_9_ = auVar41._7_9_;
                auVar44._2_14_ = SUB1614(auVar57 << 0x38,2);
                auVar44._0_2_ = auVar43._0_2_ & 0xff;
                auVar45._0_3_ = auVar44._0_3_;
                auVar45[3] = 0;
                auVar50._1_15_ = auVar48._1_15_;
                auVar50[0] = auVar48[4];
                auVar61._9_7_ = 0;
                auVar61._0_9_ = auVar48._7_9_;
                auVar51._2_14_ = SUB1614(auVar61 << 0x38,2);
                auVar51._0_2_ = auVar50._0_2_ & 0xff;
                auVar52._0_3_ = auVar51._0_3_;
                auVar52[3] = 0;
                auVar54._6_2_ = 0;
                auVar54._0_6_ =
                     (uint6)CONCAT14(auVar41[1],(uint)CONCAT12(auVar41[1],(ushort)auVar41[0])) &
                     0xffff0000ffff;
                auVar54[8] = auVar41[2];
                auVar54._9_3_ = 0;
                auVar54[0xc] = auVar41[3];
                auVar54._13_3_ = 0;
                auVar58._6_2_ = 0;
                auVar58._0_6_ =
                     (uint6)CONCAT14(auVar48[1],(uint)CONCAT12(auVar48[1],(ushort)auVar48[0])) &
                     0xffff0000ffff;
                auVar58[8] = auVar48[2];
                auVar58._9_3_ = 0;
                auVar58[0xc] = auVar48[3];
                auVar58._13_3_ = 0;
                auVar45[4] = auVar41[5];
                auVar45._5_3_ = 0;
                auVar45[8] = auVar41[6];
                auVar45._9_3_ = 0;
                auVar45[0xc] = auVar41[7];
                auVar45._13_3_ = 0;
                auVar52[4] = auVar48[5];
                auVar52._5_3_ = 0;
                auVar52[8] = auVar48[6];
                auVar52._9_3_ = 0;
                auVar52[0xc] = auVar48[7];
                auVar52._13_3_ = 0;
                auVar55 = NEON_ucvtf(auVar54,4);
                auVar59 = NEON_ucvtf(auVar58,4);
                auVar41 = NEON_ucvtf(auVar45,4);
                auVar48 = NEON_ucvtf(auVar52,4);
                auVar56._0_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar55._0_4_);
                auVar56._4_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar55._4_4_);
                auVar56._8_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar55._8_4_);
                auVar56._12_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar55._12_4_);
                auVar60._0_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar59._0_4_);
                auVar60._4_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar59._4_4_);
                auVar60._8_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar59._8_4_);
                auVar60._12_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar59._12_4_);
                auVar46._0_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._0_4_);
                auVar46._4_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._4_4_);
                auVar46._8_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._8_4_);
                auVar46._12_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._12_4_);
                auVar53._0_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._0_4_);
                auVar53._4_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._4_4_);
                auVar53._8_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._8_4_);
                auVar53._12_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._12_4_);
                auVar41._8_8_ = 0xff000000ff;
                auVar41._0_8_ = 0xff000000ff;
                auVar57 = NEON_smin(auVar56,auVar41,4);
                auVar48._8_8_ = 0xff000000ff;
                auVar48._0_8_ = 0xff000000ff;
                auVar61 = NEON_smin(auVar60,auVar48,4);
                auVar55._8_8_ = 0xff000000ff;
                auVar55._0_8_ = 0xff000000ff;
                auVar41 = NEON_smin(auVar46,auVar55,4);
                auVar59._8_8_ = 0xff000000ff;
                auVar59._0_8_ = 0xff000000ff;
                auVar48 = NEON_smin(auVar53,auVar59,4);
                auVar55 = NEON_smax(auVar57,ZEXT816(0),4);
                auVar59 = NEON_smax(auVar61,ZEXT816(0),4);
                auVar41 = NEON_smax(auVar41,ZEXT816(0),4);
                auVar48 = NEON_smax(auVar48,ZEXT816(0),4);
                puVar17[8] = auVar59[0];
                puVar17[9] = auVar59[4];
                puVar17[10] = auVar59[8];
                puVar17[0xb] = auVar59[0xc];
                puVar17[0xc] = auVar48[0];
                puVar17[0xd] = auVar48[4];
                puVar17[0xe] = auVar48[8];
                puVar17[0xf] = auVar48[0xc];
                *puVar17 = auVar55[0];
                puVar17[1] = auVar55[4];
                puVar17[2] = auVar55[8];
                puVar17[3] = auVar55[0xc];
                puVar17[4] = auVar41[0];
                puVar17[5] = auVar41[4];
                puVar17[6] = auVar41[8];
                puVar17[7] = auVar41[0xc];
                pauVar30 = pauVar30 + 1;
                puVar17 = puVar17 + 0x10;
              } while (uVar28 != 0);
              if (uVar27 == uVar29) goto LAB_002ab0dc;
              uVar28 = uVar27;
              if ((uVar10 >> 3 & 1) == 0) goto LAB_002ab18c;
            }
            uVar27 = (ulong)uVar10 & 0xfffffff8;
            lVar24 = uVar28 - uVar27;
            puVar17 = param_5 + uVar28;
            puVar31 = (undefined8 *)(lVar20 + uVar28 + (long)(local_94 * iVar15));
            do {
              uVar39 = *puVar31;
              lVar24 = lVar24 + 8;
              uVar34 = (undefined1)((ulong)uVar39 >> 8);
              uVar14 = (undefined2)((ulong)uVar39 >> 0x20);
              uVar35 = (undefined1)((ulong)uVar39 >> 0x30);
              uVar36 = (undefined1)((ulong)uVar39 >> 0x38);
              uVar13 = (uint3)CONCAT52((int5)(CONCAT16(uVar36,(uint6)CONCAT14(uVar35,(uint)(CONCAT12
                                                  ((char)((ulong)uVar39 >> 0x28),uVar14) & 0xff00ff)
                                                  )) >> 0x10),uVar14) & 0xff00ff;
              auVar47._6_2_ = 0;
              auVar47._0_6_ =
                   (uint6)CONCAT14(uVar34,(uint)CONCAT12(uVar34,(ushort)(byte)uVar39)) &
                   0xffff0000ffff;
              auVar47[8] = (char)((ulong)uVar39 >> 0x10);
              auVar47._9_3_ = 0;
              auVar47[0xc] = (char)((ulong)uVar39 >> 0x18);
              auVar47._13_3_ = 0;
              auVar40._6_2_ = 0;
              auVar40._0_6_ = (uint6)CONCAT14((char)(uVar13 >> 0x10),(uint)uVar13) & 0xffff0000ffff;
              auVar40[8] = uVar35;
              auVar40._9_3_ = 0;
              auVar40[0xc] = uVar36;
              auVar40._13_3_ = 0;
              auVar48 = NEON_ucvtf(auVar47,4);
              auVar41 = NEON_ucvtf(auVar40,4);
              auVar49._0_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._0_4_);
              auVar49._4_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._4_4_);
              auVar49._8_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._8_4_);
              auVar49._12_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar48._12_4_);
              auVar42._0_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._0_4_);
              auVar42._4_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._4_4_);
              auVar42._8_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._8_4_);
              auVar42._12_4_ = iVar6 + (int)(float)(int)(fVar38 + fVar37 * auVar41._12_4_);
              auVar11._8_8_ = 0xff000000ff;
              auVar11._0_8_ = 0xff000000ff;
              auVar48 = NEON_smin(auVar49,auVar11,4);
              auVar12._8_8_ = 0xff000000ff;
              auVar12._0_8_ = 0xff000000ff;
              auVar41 = NEON_smin(auVar42,auVar12,4);
              auVar48 = NEON_smax(auVar48,ZEXT816(0),4);
              auVar41 = NEON_smax(auVar41,ZEXT816(0),4);
              *puVar17 = auVar48[0];
              puVar17[1] = auVar48[4];
              puVar17[2] = auVar48[8];
              puVar17[3] = auVar48[0xc];
              puVar17[4] = auVar41[0];
              puVar17[5] = auVar41[4];
              puVar17[6] = auVar41[8];
              puVar17[7] = auVar41[0xc];
              puVar17 = puVar17 + 8;
              puVar31 = puVar31 + 1;
            } while (lVar24 != 0);
            if (uVar27 == uVar10) goto LAB_002ab0dc;
          }
LAB_002ab18c:
          lVar24 = uVar29 - uVar27;
          pbVar19 = (byte *)(lVar20 + uVar27 + (long)(local_94 * iVar15));
          pbVar22 = param_5 + uVar27;
          do {
            iVar15 = iVar6 + (int)(fVar38 + fVar37 * (float)*pbVar19);
            if (0xfe < iVar15) {
              iVar15 = 0xff;
            }
            lVar24 = lVar24 + -1;
            *pbVar22 = (byte)iVar15 & ((byte)(iVar15 >> 0x1f) ^ 0xff);
            pbVar19 = pbVar19 + 1;
            pbVar22 = pbVar22 + 1;
          } while (lVar24 != 0);
        }
LAB_002ab0dc:
        uVar33 = uVar33 + 1;
        param_5 = param_5 + (int)uVar10;
      } while (uVar33 != uVar8);
      lVar26 = lVar26 + 1;
      local_94 = local_94 + iVar32;
    } while (lVar26 != lVar16);
  }
  return;
}

