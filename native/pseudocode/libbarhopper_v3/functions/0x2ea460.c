// rea decompile_all
// name: FUN_002ea460
// address: 0x2ea460
// body: available
// range: 0x2ea460-0x2eaa17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ea460(undefined1 (*param_1) [16],uint param_2,uint param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 (*pauVar12) [16];
  int *piVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  ulong uVar20;
  int *piVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  ulong uVar24;
  long lVar25;
  int iVar26;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  int iVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar37;
  byte bVar38;
  float fVar35;
  int iVar36;
  byte bVar39;
  byte bVar42;
  byte bVar43;
  float fVar40;
  undefined1 auVar27 [16];
  int iVar41;
  byte bVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  float fVar64;
  
  if (param_3 != 1) {
    piVar2 = param_4 + (int)param_2;
    if (param_2 != 0) {
      uVar24 = (long)(int)param_2 * 4 - 4;
      if (uVar24 < 0x1c) {
        uVar20 = 0;
        piVar17 = param_4;
      }
      else {
        iVar36 = 2;
        iVar41 = 3;
        iVar26 = 0;
        iVar31 = 1;
        uVar24 = (uVar24 >> 2) + 1;
        uVar20 = uVar24 & 0x7ffffffffffffff8;
        piVar21 = param_4 + 4;
        piVar17 = param_4 + uVar20;
        uVar15 = uVar20;
        do {
          iVar5 = iVar31 + 4;
          iVar8 = iVar41 + 4;
          piVar21[-2] = iVar36;
          piVar21[-1] = iVar41;
          piVar21[-4] = iVar26;
          piVar21[-3] = iVar31;
          *(ulong *)(piVar21 + 2) =
               CONCAT17((char)((uint)iVar8 >> 0x18),
                        CONCAT16((char)((uint)iVar8 >> 0x10),
                                 CONCAT15((char)((uint)iVar8 >> 8),CONCAT14((char)iVar8,iVar36 + 4))
                                ));
          *(ulong *)piVar21 =
               CONCAT17((char)((uint)iVar5 >> 0x18),
                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                 CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,iVar26 + 4))
                                ));
          iVar26 = iVar26 + 8;
          iVar31 = iVar31 + 8;
          iVar36 = iVar36 + 8;
          iVar41 = iVar41 + 8;
          uVar15 = uVar15 - 8;
          piVar21 = piVar21 + 8;
        } while (uVar15 != 0);
        if (uVar24 == uVar20) goto LAB_002ea52c;
      }
      do {
        piVar21 = piVar17 + 1;
        *piVar17 = (int)uVar20;
        uVar20 = (ulong)((int)uVar20 + 1);
        piVar17 = piVar21;
      } while (piVar2 != piVar21);
    }
LAB_002ea52c:
    uVar24 = (ulong)(int)param_3;
    piVar21 = param_4 + (int)param_3;
    if (1 < (int)param_3) {
      lVar25 = uVar24 - 1;
      if (-1 < (long)(uVar24 - 2)) {
        lVar25 = uVar24 - 2;
      }
      lVar25 = lVar25 >> 1;
      lVar16 = lVar25;
      do {
        if (lVar16 <= lVar25) {
          uVar20 = lVar16 << 1 | 1;
          uVar15 = lVar16 * 2 + 2;
          piVar17 = param_4 + uVar20;
          piVar13 = piVar17;
          if ((long)uVar15 < (long)uVar24) {
            piVar13 = piVar17 + 1;
            if (*(float *)(*param_1 + (long)*piVar17 * 4) <=
                *(float *)(*param_1 + (long)piVar17[1] * 4)) {
              piVar13 = piVar17;
              uVar15 = uVar20;
            }
            uVar20 = uVar15;
          }
          lVar19 = (long)*piVar13;
          iVar26 = param_4[lVar16];
          if (*(float *)(*param_1 + lVar19 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4)) {
            piVar17 = param_4 + lVar16;
            do {
              piVar18 = piVar13;
              *piVar17 = (int)lVar19;
              if (lVar25 < (long)uVar20) break;
              lVar19 = uVar20 * 2;
              uVar20 = uVar20 << 1 | 1;
              uVar15 = lVar19 + 2;
              piVar17 = param_4 + uVar20;
              piVar13 = piVar17;
              if ((long)uVar15 < (long)uVar24) {
                piVar13 = piVar17 + 1;
                if (*(float *)(*param_1 + (long)*piVar17 * 4) <=
                    *(float *)(*param_1 + (long)piVar17[1] * 4)) {
                  piVar13 = piVar17;
                  uVar15 = uVar20;
                }
                uVar20 = uVar15;
              }
              lVar19 = (long)*piVar13;
              piVar17 = piVar18;
            } while (*(float *)(*param_1 + lVar19 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4));
            *piVar18 = iVar26;
          }
        }
        bVar1 = 0 < lVar16;
        lVar16 = lVar16 + -1;
      } while (bVar1);
    }
    if (param_3 != param_2) {
      lVar25 = uVar24 - 1;
      if (-1 < (long)(uVar24 - 2)) {
        lVar25 = uVar24 - 2;
      }
      if ((int)param_3 < 2) {
        iVar26 = *param_4;
        lVar25 = uVar24 << 2;
        do {
          iVar31 = *(int *)((long)param_4 + lVar25);
          if (*(float *)(*param_1 + (long)iVar26 * 4) < *(float *)(*param_1 + (long)iVar31 * 4)) {
            *(int *)((long)param_4 + lVar25) = iVar26;
            *param_4 = iVar31;
            iVar26 = iVar31;
          }
          lVar25 = lVar25 + 4;
        } while ((long)(int)param_2 * 4 != lVar25);
      }
      else if (param_3 == 2) {
        piVar17 = piVar21;
        do {
          iVar26 = *piVar17;
          if (*(float *)(*param_1 + (long)*param_4 * 4) < *(float *)(*param_1 + (long)iVar26 * 4)) {
            *piVar17 = *param_4;
            lVar16 = (long)param_4[1];
            *param_4 = iVar26;
            if (*(float *)(*param_1 + lVar16 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4)) {
              uVar15 = 1;
              piVar13 = param_4 + 1;
              piVar18 = param_4;
              do {
                piVar14 = piVar13;
                *piVar18 = (int)lVar16;
                if (lVar25 >> 1 < (long)uVar15) break;
                lVar16 = uVar15 * 2;
                uVar15 = uVar15 << 1 | 1;
                uVar20 = lVar16 + 2;
                piVar18 = param_4 + uVar15;
                piVar13 = piVar18;
                if ((long)uVar20 < 2) {
                  piVar13 = piVar18 + 1;
                  if (*(float *)(*param_1 + (long)*piVar18 * 4) <=
                      *(float *)(*param_1 + (long)piVar18[1] * 4)) {
                    piVar13 = piVar18;
                    uVar20 = uVar15;
                  }
                  uVar15 = uVar20;
                }
                lVar16 = (long)*piVar13;
                piVar18 = piVar14;
              } while (*(float *)(*param_1 + lVar16 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4))
              ;
              *piVar14 = iVar26;
            }
          }
          piVar17 = piVar17 + 1;
        } while (piVar17 != piVar2);
      }
      else {
        piVar17 = piVar21;
        do {
          iVar26 = *piVar17;
          if (*(float *)(*param_1 + (long)*param_4 * 4) < *(float *)(*param_1 + (long)iVar26 * 4)) {
            *piVar17 = *param_4;
            *param_4 = iVar26;
            fVar45 = *(float *)(*param_1 + (long)param_4[1] * 4);
            fVar46 = *(float *)(*param_1 + (long)param_4[2] * 4);
            lVar16 = 8;
            if (fVar45 <= fVar46) {
              lVar16 = 4;
            }
            lVar16 = (long)*(int *)((long)param_4 + lVar16);
            piVar13 = param_4 + 2;
            if (fVar45 <= fVar46) {
              piVar13 = param_4 + 1;
            }
            if (*(float *)(*param_1 + lVar16 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4)) {
              uVar15 = 2;
              if (fVar45 <= fVar46) {
                uVar15 = 1;
              }
              piVar18 = param_4;
              do {
                piVar14 = piVar13;
                *piVar18 = (int)lVar16;
                if (lVar25 >> 1 < (long)uVar15) break;
                lVar16 = uVar15 * 2;
                uVar15 = uVar15 << 1 | 1;
                uVar20 = lVar16 + 2;
                piVar18 = param_4 + uVar15;
                piVar13 = piVar18;
                if ((long)uVar20 < (long)uVar24) {
                  piVar13 = piVar18 + 1;
                  if (*(float *)(*param_1 + (long)*piVar18 * 4) <=
                      *(float *)(*param_1 + (long)piVar18[1] * 4)) {
                    piVar13 = piVar18;
                    uVar20 = uVar15;
                  }
                  uVar15 = uVar20;
                }
                lVar16 = (long)*piVar13;
                piVar18 = piVar14;
              } while (*(float *)(*param_1 + lVar16 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4))
              ;
              *piVar14 = iVar26;
            }
          }
          piVar17 = piVar17 + 1;
        } while (piVar17 != piVar2);
      }
    }
    if ((int)param_3 < 2) {
      return;
    }
    piVar2 = param_4 + 1;
    uVar24 = uVar24 & 0x3fffffffffffffff;
    do {
      piVar21 = piVar21 + -1;
      iVar26 = *param_4;
      *param_4 = *piVar21;
      *piVar21 = iVar26;
      if (uVar24 - 2 == 0) {
        return;
      }
      lVar25 = uVar24 - 2;
      if (-1 < (long)(uVar24 - 3)) {
        lVar25 = uVar24 - 3;
      }
      if (uVar24 == 3) {
        uVar15 = 1;
        piVar17 = piVar2;
      }
      else {
        uVar15 = 2;
        piVar17 = param_4 + 2;
        if (*(float *)(*param_1 + (long)*piVar2 * 4) <= *(float *)(*param_1 + (long)param_4[2] * 4))
        {
          uVar15 = 1;
          piVar17 = piVar2;
        }
      }
      lVar16 = (long)*piVar17;
      iVar26 = *param_4;
      if (*(float *)(*param_1 + lVar16 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4)) {
        piVar13 = param_4;
        do {
          piVar18 = piVar17;
          *piVar13 = (int)lVar16;
          if (lVar25 >> 1 < (long)uVar15) break;
          lVar16 = uVar15 * 2;
          uVar15 = uVar15 << 1 | 1;
          uVar20 = lVar16 + 2;
          piVar13 = param_4 + uVar15;
          piVar17 = piVar13;
          if ((long)uVar20 < (long)(uVar24 - 1)) {
            piVar17 = piVar13 + 1;
            if (*(float *)(*param_1 + (long)*piVar13 * 4) <=
                *(float *)(*param_1 + (long)piVar13[1] * 4)) {
              piVar17 = piVar13;
              uVar20 = uVar15;
            }
            uVar15 = uVar20;
          }
          lVar16 = (long)*piVar17;
          piVar13 = piVar18;
        } while (*(float *)(*param_1 + lVar16 * 4) <= *(float *)(*param_1 + (long)iVar26 * 4));
        *piVar18 = iVar26;
      }
      bVar1 = (long)uVar24 < 3;
      uVar24 = uVar24 - 1;
      if (bVar1) {
        return;
      }
    } while( true );
  }
  if ((int)param_2 < 4) {
    fVar45 = *(float *)*param_1;
    iVar26 = 0;
    uVar22 = 1;
    if ((int)param_2 < 2) goto LAB_002ea83c;
  }
  else {
    auVar27 = *param_1;
    auVar47._8_8_ = 0x300000002;
    auVar47._0_8_ = 0x100000000;
    if ((int)param_2 < 8) {
      uVar22 = 4;
    }
    else {
      lVar25 = 4;
      uVar56 = 2;
      uVar57 = 0;
      uVar58 = 0;
      uVar59 = 0;
      uVar60 = 3;
      uVar61 = 0;
      uVar62 = 0;
      uVar63 = 0;
      uVar48 = 0;
      uVar49 = 0;
      uVar50 = 0;
      uVar51 = 0;
      uVar52 = 1;
      uVar53 = 0;
      uVar54 = 0;
      uVar55 = 0;
      pauVar12 = param_1;
      do {
        pauVar23 = pauVar12 + 1;
        fVar64 = (float)((ulong)*(undefined8 *)(pauVar12[1] + 8) >> 0x20);
        iVar26 = CONCAT13(uVar51,CONCAT12(uVar50,CONCAT11(uVar49,uVar48))) + 4;
        uVar48 = (undefined1)iVar26;
        uVar49 = (undefined1)((uint)iVar26 >> 8);
        uVar50 = (undefined1)((uint)iVar26 >> 0x10);
        uVar51 = (undefined1)((uint)iVar26 >> 0x18);
        iVar31 = CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52))) + 4;
        uVar52 = (undefined1)iVar31;
        uVar53 = (undefined1)((uint)iVar31 >> 8);
        uVar54 = (undefined1)((uint)iVar31 >> 0x10);
        uVar55 = (undefined1)((uint)iVar31 >> 0x18);
        iVar31 = CONCAT13(uVar59,CONCAT12(uVar58,CONCAT11(uVar57,uVar56))) + 4;
        uVar56 = (undefined1)iVar31;
        uVar57 = (undefined1)((uint)iVar31 >> 8);
        uVar58 = (undefined1)((uint)iVar31 >> 0x10);
        uVar59 = (undefined1)((uint)iVar31 >> 0x18);
        iVar31 = CONCAT13(uVar63,CONCAT12(uVar62,CONCAT11(uVar61,uVar60))) + 4;
        uVar60 = (undefined1)iVar31;
        uVar61 = (undefined1)((uint)iVar31 >> 8);
        uVar62 = (undefined1)((uint)iVar31 >> 0x10);
        uVar63 = (undefined1)((uint)iVar31 >> 0x18);
        lVar25 = lVar25 + 4;
        fVar45 = auVar27._0_4_;
        fVar46 = auVar27._4_4_;
        fVar35 = auVar27._8_4_;
        fVar40 = auVar27._12_4_;
        auVar10._12_4_ = fVar64;
        auVar10._0_12_ = *(undefined1 (*) [12])*pauVar23;
        auVar27 = NEON_fmax(auVar27,auVar10,4);
        auVar3[4] = uVar52;
        auVar3._0_4_ = iVar26;
        auVar3[5] = uVar53;
        auVar3[6] = uVar54;
        auVar3[7] = uVar55;
        auVar3[8] = uVar56;
        auVar3[9] = uVar57;
        auVar3[10] = uVar58;
        auVar3[0xb] = uVar59;
        auVar3[0xc] = uVar60;
        auVar3[0xd] = uVar61;
        auVar3[0xe] = uVar62;
        auVar3[0xf] = uVar63;
        auVar11._4_4_ = -(uint)(fVar46 < (float)((ulong)*(undefined8 *)*pauVar23 >> 0x20));
        auVar11._0_4_ = -(uint)(fVar45 < (float)*(undefined8 *)*pauVar23);
        auVar11._8_4_ = -(uint)(fVar35 < (float)*(undefined8 *)(pauVar12[1] + 8));
        auVar11._12_4_ = -(uint)(fVar40 < fVar64);
        auVar47 = auVar47 ^ (auVar47 ^ auVar3) & auVar11;
        pauVar12 = pauVar23;
      } while (lVar25 <= (int)(param_2 - 4));
      uVar22 = param_2 & 0xfffffffc;
    }
    fVar45 = (float)NEON_fmaxv(auVar27,4);
    iVar26 = -(uint)(auVar27._0_4_ == fVar45);
    iVar31 = -(uint)(auVar27._4_4_ == fVar45);
    iVar36 = -(uint)(auVar27._8_4_ == fVar45);
    iVar41 = -(uint)(auVar27._12_4_ == fVar45);
    bVar28 = (byte)((uint)iVar26 >> 8);
    bVar29 = (byte)((uint)iVar26 >> 0x10);
    bVar30 = (byte)((uint)iVar26 >> 0x18);
    bVar32 = (byte)((uint)iVar31 >> 8);
    bVar33 = (byte)((uint)iVar31 >> 0x10);
    bVar34 = (byte)((uint)iVar31 >> 0x18);
    bVar37 = (byte)((uint)iVar36 >> 8);
    bVar38 = (byte)((uint)iVar36 >> 0x10);
    bVar39 = (byte)((uint)iVar36 >> 0x18);
    bVar42 = (byte)((uint)iVar41 >> 8);
    bVar43 = (byte)((uint)iVar41 >> 0x10);
    bVar44 = (byte)((uint)iVar41 >> 0x18);
    uVar4 = CONCAT13(~bVar30,CONCAT12(~bVar29,CONCAT11(~bVar28,~(byte)iVar26))) & 0x7fffffff;
    uVar6 = CONCAT13(~bVar34,CONCAT12(~bVar33,CONCAT11(~bVar32,~(byte)iVar31))) & 0x7fffffff;
    uVar7 = CONCAT13(~bVar39,CONCAT12(~bVar38,CONCAT11(~bVar37,~(byte)iVar36))) & 0x7fffffff;
    uVar9 = CONCAT13(~bVar44,CONCAT12(~bVar43,CONCAT11(~bVar42,~(byte)iVar41))) & 0x7fffffff;
    auVar27[0] = (byte)uVar4 | auVar47[0] & (byte)iVar26;
    auVar27[1] = (byte)(uVar4 >> 8) | auVar47[1] & bVar28;
    auVar27[2] = (byte)(uVar4 >> 0x10) | auVar47[2] & bVar29;
    auVar27[3] = (byte)(uVar4 >> 0x18) | auVar47[3] & bVar30;
    auVar27[4] = (byte)uVar6 | auVar47[4] & (byte)iVar31;
    auVar27[5] = (byte)(uVar6 >> 8) | auVar47[5] & bVar32;
    auVar27[6] = (byte)(uVar6 >> 0x10) | auVar47[6] & bVar33;
    auVar27[7] = (byte)(uVar6 >> 0x18) | auVar47[7] & bVar34;
    auVar27[8] = (byte)uVar7 | auVar47[8] & (byte)iVar36;
    auVar27[9] = (byte)(uVar7 >> 8) | auVar47[9] & bVar37;
    auVar27[10] = (byte)(uVar7 >> 0x10) | auVar47[10] & bVar38;
    auVar27[0xb] = (byte)(uVar7 >> 0x18) | auVar47[0xb] & bVar39;
    auVar27[0xc] = (byte)uVar9 | auVar47[0xc] & (byte)iVar41;
    auVar27[0xd] = (byte)(uVar9 >> 8) | auVar47[0xd] & bVar42;
    auVar27[0xe] = (byte)(uVar9 >> 0x10) | auVar47[0xe] & bVar43;
    auVar27[0xf] = (byte)(uVar9 >> 0x18) | auVar47[0xf] & bVar44;
    iVar26 = NEON_sminv(auVar27,4);
    if ((int)param_2 <= (int)uVar22) goto LAB_002ea83c;
  }
  uVar24 = (ulong)uVar22;
  do {
    fVar46 = *(float *)(*param_1 + uVar24 * 4);
    iVar31 = (int)uVar24;
    if (*(float *)(*param_1 + uVar24 * 4) <= fVar45) {
      fVar46 = fVar45;
      iVar31 = iVar26;
    }
    iVar26 = iVar31;
    uVar24 = uVar24 + 1;
    fVar45 = fVar46;
  } while (param_2 != uVar24);
LAB_002ea83c:
  *param_4 = iVar26;
  return;
}

