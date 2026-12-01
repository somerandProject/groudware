// rea decompile_all
// name: FUN_0029401c
// address: 0x29401c
// body: available
// range: 0x29401c-0x29473b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029401c(long param_1,float *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  float *pfVar6;
  short *psVar7;
  float *pfVar8;
  short *psVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  long lVar23;
  undefined8 uVar24;
  short *psVar25;
  ulong uVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  long *plVar30;
  short *psVar31;
  int *piVar32;
  long *plVar33;
  int *piVar34;
  ulong uVar35;
  ulong *puVar36;
  float *pfVar37;
  ulong uVar38;
  code *pcVar39;
  long lVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  long lVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      pfVar29 = *(float **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar27 = param_2;
      pfVar28 = pfVar29;
      if ((0xd < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (float *)((long)param_2 + uVar26 * 2) <= pfVar29 ||
          (pfVar29 + uVar26 <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff8;
        pfVar37 = param_2 + 2;
        pfVar28 = pfVar29 + uVar35;
        pfVar27 = (float *)((long)param_2 + uVar35 * 2);
        pfVar29 = pfVar29 + 4;
        uVar38 = uVar35;
        do {
          lVar40 = *(long *)(pfVar37 + -2);
          lVar43 = *(long *)pfVar37;
          pfVar37 = pfVar37 + 4;
          uVar38 = uVar38 - 8;
          auVar41._0_4_ = (int)(short)lVar40;
          auVar41._4_4_ = (int)(short)((ulong)lVar40 >> 0x10);
          auVar41._8_4_ = (int)(short)((ulong)lVar40 >> 0x20);
          auVar41._12_4_ = (int)(short)((ulong)lVar40 >> 0x30);
          auVar44._0_4_ = (int)(short)lVar43;
          auVar44._4_4_ = (int)(short)((ulong)lVar43 >> 0x10);
          auVar44._8_4_ = (int)(short)((ulong)lVar43 >> 0x20);
          auVar44._12_4_ = (int)(short)((ulong)lVar43 >> 0x30);
          auVar45 = NEON_scvtf(auVar41,4);
          auVar42 = NEON_scvtf(auVar44,4);
          *(long *)(pfVar29 + -2) = auVar45._8_8_;
          *(long *)(pfVar29 + -4) = auVar45._0_8_;
          *(long *)(pfVar29 + 2) = auVar42._8_8_;
          *(long *)pfVar29 = auVar42._0_8_;
          pfVar29 = pfVar29 + 8;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar29 = (float *)((long)pfVar27 + 2);
        *pfVar28 = (float)(int)*(short *)pfVar27;
        pfVar27 = pfVar29;
        pfVar28 = pfVar28 + 1;
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar29);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      piVar32 = *(int **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      piVar34 = piVar32;
      if ((0xd < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (int *)((long)param_2 + uVar26 * 2) <= piVar32 ||
          (piVar32 + uVar26 <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff8;
        pfVar28 = param_2 + 2;
        piVar34 = piVar32 + uVar35;
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        piVar32 = piVar32 + 4;
        uVar38 = uVar35;
        do {
          lVar40 = *(long *)(pfVar28 + -2);
          lVar43 = *(long *)pfVar28;
          pfVar28 = pfVar28 + 4;
          uVar38 = uVar38 - 8;
          piVar32[-2] = (int)(short)((ulong)lVar40 >> 0x20);
          piVar32[-1] = (int)(short)((ulong)lVar40 >> 0x30);
          piVar32[-4] = (int)(short)lVar40;
          piVar32[-3] = (int)(short)((ulong)lVar40 >> 0x10);
          piVar32[2] = (int)(short)((ulong)lVar43 >> 0x20);
          piVar32[3] = (int)(short)((ulong)lVar43 >> 0x30);
          *piVar32 = (int)(short)lVar43;
          piVar32[1] = (int)(short)((ulong)lVar43 >> 0x10);
          piVar32 = piVar32 + 8;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *piVar34 = (int)*(short *)pfVar29;
        pfVar29 = pfVar28;
        piVar34 = piVar34 + 1;
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      psVar31 = *(short **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      psVar25 = psVar31;
      if ((0x1d < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (short *)((long)param_2 + uVar26 * 2) <= psVar31 ||
          ((float *)((long)psVar31 + uVar26) <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff0;
        pfVar28 = param_2 + 4;
        psVar25 = (short *)((long)psVar31 + uVar35);
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        psVar31 = psVar31 + 4;
        uVar38 = uVar35;
        do {
          pfVar27 = pfVar28 + -4;
          psVar4 = (short *)((long)pfVar28 + -0xe);
          pfVar37 = pfVar28 + -3;
          psVar5 = (short *)((long)pfVar28 + -10);
          pfVar6 = pfVar28 + -2;
          psVar7 = (short *)((long)pfVar28 + -6);
          pfVar8 = pfVar28 + -1;
          psVar9 = (short *)((long)pfVar28 + -2);
          uVar10 = *(undefined1 *)pfVar28;
          uVar11 = *(undefined1 *)((long)pfVar28 + 2);
          uVar12 = *(undefined1 *)(pfVar28 + 1);
          uVar13 = *(undefined1 *)((long)pfVar28 + 6);
          uVar14 = *(undefined1 *)(pfVar28 + 2);
          uVar15 = *(undefined1 *)((long)pfVar28 + 10);
          uVar16 = *(undefined1 *)(pfVar28 + 3);
          uVar17 = *(undefined1 *)((long)pfVar28 + 0xe);
          pfVar28 = pfVar28 + 8;
          uVar38 = uVar38 - 0x10;
          *(ulong *)(psVar31 + -4) =
               CONCAT17(*(undefined1 *)psVar9,
                        CONCAT16(*(undefined1 *)pfVar8,
                                 CONCAT15(*(undefined1 *)psVar7,
                                          CONCAT14(*(undefined1 *)pfVar6,
                                                   CONCAT13(*(undefined1 *)psVar5,
                                                            CONCAT12(*(undefined1 *)pfVar37,
                                                                     CONCAT11(*(undefined1 *)psVar4,
                                                                              *(undefined1 *)pfVar27
                                                                             )))))));
          *(ulong *)psVar31 =
               CONCAT17(uVar17,CONCAT16(uVar16,CONCAT15(uVar15,CONCAT14(uVar14,CONCAT13(uVar13,
                                                  CONCAT12(uVar12,CONCAT11(uVar11,uVar10)))))));
          psVar31 = psVar31 + 8;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *(undefined1 *)psVar25 = *(undefined1 *)pfVar29;
        pfVar29 = pfVar28;
        psVar25 = (short *)((long)psVar25 + 1);
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      plVar30 = *(long **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      plVar33 = plVar30;
      if ((5 < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (long *)((long)param_2 + uVar26 * 2) <= plVar30 ||
          (plVar30 + uVar26 <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffffc;
        pfVar28 = param_2 + 1;
        plVar33 = plVar30 + uVar35;
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        plVar30 = plVar30 + 2;
        uVar38 = uVar35;
        do {
          sVar3 = *(short *)(pfVar28 + -1);
          sVar1 = *(short *)pfVar28;
          psVar31 = (short *)((long)pfVar28 + -2);
          sVar2 = *(short *)((long)pfVar28 + 2);
          pfVar28 = pfVar28 + 2;
          uVar38 = uVar38 - 4;
          plVar30[-1] = (long)*psVar31;
          plVar30[-2] = (long)sVar3;
          plVar30[1] = (long)sVar2;
          *plVar30 = (long)sVar1;
          plVar30 = plVar30 + 4;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *plVar33 = (long)*(short *)pfVar29;
        pfVar29 = pfVar28;
        plVar33 = plVar33 + 1;
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
      return 0;
    }
    break;
  default:
    pcVar39 = *(code **)(param_1 + 0x28);
    uVar24 = FUN_004436ec(*param_3);
    (*pcVar39)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar24,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      psVar31 = *(short **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      if ((0x1d < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (short *)((long)param_2 + uVar26 * 2) <= psVar31 ||
          ((float *)((long)psVar31 + uVar26) <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff0;
        pfVar28 = param_2 + 4;
        puVar36 = (ulong *)(psVar31 + 4);
        psVar31 = (short *)((long)psVar31 + uVar35);
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        uVar38 = uVar35;
        do {
          pfVar27 = pfVar28 + -4;
          psVar25 = (short *)((long)pfVar28 + -0xe);
          pfVar37 = pfVar28 + -3;
          psVar4 = (short *)((long)pfVar28 + -10);
          pfVar6 = pfVar28 + -2;
          psVar5 = (short *)((long)pfVar28 + -6);
          pfVar8 = pfVar28 + -1;
          psVar7 = (short *)((long)pfVar28 + -2);
          sVar1 = *(short *)pfVar28;
          sVar2 = *(short *)((long)pfVar28 + 2);
          sVar3 = *(short *)(pfVar28 + 1);
          sVar18 = *(short *)((long)pfVar28 + 6);
          sVar19 = *(short *)(pfVar28 + 2);
          sVar20 = *(short *)((long)pfVar28 + 10);
          sVar21 = *(short *)(pfVar28 + 3);
          sVar22 = *(short *)((long)pfVar28 + 0xe);
          pfVar28 = pfVar28 + 8;
          uVar38 = uVar38 - 0x10;
          puVar36[-1] = CONCAT17(~-(*psVar7 == 0),
                                 CONCAT16(~-(*(short *)pfVar8 == 0),
                                          CONCAT15(~-(*psVar5 == 0),
                                                   CONCAT14(~-(*(short *)pfVar6 == 0),
                                                            CONCAT13(~-(*psVar4 == 0),
                                                                     CONCAT12(~-(*(short *)pfVar37
                                                                                == 0),CONCAT11(~-(*
                                                  psVar25 == 0),~-(*(short *)pfVar27 == 0)))))))) &
                        0x101010101010101;
          *puVar36 = CONCAT17(~-(sVar22 == 0),
                              CONCAT16(~-(sVar21 == 0),
                                       CONCAT15(~-(sVar20 == 0),
                                                CONCAT14(~-(sVar19 == 0),
                                                         CONCAT13(~-(sVar18 == 0),
                                                                  CONCAT12(~-(sVar3 == 0),
                                                                           CONCAT11(~-(sVar2 == 0),
                                                                                    ~-(sVar1 == 0)))
                                                                 ))))) & 0x101010101010101;
          puVar36 = puVar36 + 2;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *(bool *)psVar31 = *(short *)pfVar29 != 0;
        pfVar29 = pfVar28;
        psVar31 = (short *)((long)psVar31 + 1);
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      psVar25 = *(short **)(param_3 + 2);
      lVar40 = (long)param_4 * 2;
      uVar26 = lVar40 - 2;
      psVar31 = psVar25;
      pfVar29 = param_2;
      if ((0x1d < uVar26) &&
         (((short *)((long)param_2 + lVar40) <= psVar25 || (psVar25 + param_4 <= param_2)))) {
        uVar26 = (uVar26 >> 1) + 1;
        uVar35 = uVar26 & 0xfffffffffffffff0;
        pfVar28 = param_2 + 4;
        psVar31 = psVar25 + uVar35;
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        plVar30 = (long *)(psVar25 + 8);
        uVar38 = uVar35;
        do {
          lVar40 = *(long *)(pfVar28 + -4);
          pfVar27 = pfVar28 + -2;
          lVar43 = *(long *)pfVar28;
          lVar23 = *(long *)(pfVar28 + 2);
          pfVar28 = pfVar28 + 8;
          uVar38 = uVar38 - 0x10;
          plVar30[-1] = *(long *)pfVar27;
          plVar30[-2] = lVar40;
          plVar30[1] = lVar23;
          *plVar30 = lVar43;
          plVar30 = plVar30 + 4;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *psVar31 = *(short *)pfVar29;
        psVar31 = psVar31 + 1;
        pfVar29 = pfVar28;
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      pfVar28 = *(float **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      if ((0xd < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (float *)((long)param_2 + uVar26 * 2) <= pfVar28 ||
          (pfVar28 + uVar26 * 2 <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff8;
        pfVar27 = pfVar28 + 8;
        pfVar37 = param_2 + 2;
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        pfVar28 = pfVar28 + uVar35 * 2;
        uVar38 = uVar35;
        do {
          lVar43 = *(long *)(pfVar37 + -2);
          lVar40 = *(long *)pfVar37;
          uVar38 = uVar38 - 8;
          pfVar37 = pfVar37 + 4;
          auVar42._0_4_ = (int)(short)lVar43;
          auVar42._4_4_ = (int)(short)((ulong)lVar43 >> 0x10);
          auVar42._8_4_ = (int)(short)((ulong)lVar43 >> 0x20);
          auVar42._12_4_ = (int)(short)((ulong)lVar43 >> 0x30);
          auVar42 = NEON_scvtf(auVar42,4);
          auVar45._4_4_ = (int)(short)((ulong)lVar40 >> 0x10);
          auVar45._0_4_ = (int)(short)lVar40;
          auVar45._8_4_ = (int)(short)((ulong)lVar40 >> 0x20);
          auVar45._12_4_ = (int)(short)((ulong)lVar40 >> 0x30);
          auVar45 = NEON_scvtf(auVar45,4);
          pfVar27[-8] = auVar42._0_4_;
          pfVar27[-7] = 0.0;
          pfVar27[-6] = auVar42._4_4_;
          pfVar27[-5] = 0.0;
          pfVar27[-4] = auVar42._8_4_;
          pfVar27[-3] = 0.0;
          pfVar27[-2] = auVar42._12_4_;
          pfVar27[-1] = 0.0;
          *pfVar27 = auVar45._0_4_;
          pfVar27[1] = 0.0;
          pfVar27[2] = auVar45._4_4_;
          pfVar27[3] = 0.0;
          pfVar27[4] = auVar45._8_4_;
          pfVar27[5] = 0.0;
          pfVar27[6] = auVar45._12_4_;
          pfVar27[7] = 0.0;
          pfVar27 = pfVar27 + 0x10;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar27 = (float *)((long)pfVar29 + 2);
        sVar1 = *(short *)pfVar29;
        pfVar28[1] = 0.0;
        *pfVar28 = (float)(int)sVar1;
        pfVar29 = pfVar27;
        pfVar28 = pfVar28 + 2;
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar27);
      return 0;
    }
    break;
  case 9:
    if (param_4 != 0) {
      psVar31 = *(short **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      psVar25 = psVar31;
      if ((0x1d < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (short *)((long)param_2 + uVar26 * 2) <= psVar31 ||
          ((float *)((long)psVar31 + uVar26) <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff0;
        pfVar28 = param_2 + 4;
        psVar25 = (short *)((long)psVar31 + uVar35);
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        psVar31 = psVar31 + 4;
        uVar38 = uVar35;
        do {
          pfVar27 = pfVar28 + -4;
          psVar4 = (short *)((long)pfVar28 + -0xe);
          pfVar37 = pfVar28 + -3;
          psVar5 = (short *)((long)pfVar28 + -10);
          pfVar6 = pfVar28 + -2;
          psVar7 = (short *)((long)pfVar28 + -6);
          pfVar8 = pfVar28 + -1;
          psVar9 = (short *)((long)pfVar28 + -2);
          uVar10 = *(undefined1 *)pfVar28;
          uVar11 = *(undefined1 *)((long)pfVar28 + 2);
          uVar12 = *(undefined1 *)(pfVar28 + 1);
          uVar13 = *(undefined1 *)((long)pfVar28 + 6);
          uVar14 = *(undefined1 *)(pfVar28 + 2);
          uVar15 = *(undefined1 *)((long)pfVar28 + 10);
          uVar16 = *(undefined1 *)(pfVar28 + 3);
          uVar17 = *(undefined1 *)((long)pfVar28 + 0xe);
          pfVar28 = pfVar28 + 8;
          uVar38 = uVar38 - 0x10;
          *(ulong *)(psVar31 + -4) =
               CONCAT17(*(undefined1 *)psVar9,
                        CONCAT16(*(undefined1 *)pfVar8,
                                 CONCAT15(*(undefined1 *)psVar7,
                                          CONCAT14(*(undefined1 *)pfVar6,
                                                   CONCAT13(*(undefined1 *)psVar5,
                                                            CONCAT12(*(undefined1 *)pfVar37,
                                                                     CONCAT11(*(undefined1 *)psVar4,
                                                                              *(undefined1 *)pfVar27
                                                                             )))))));
          *(ulong *)psVar31 =
               CONCAT17(uVar17,CONCAT16(uVar16,CONCAT15(uVar15,CONCAT14(uVar14,CONCAT13(uVar13,
                                                  CONCAT12(uVar12,CONCAT11(uVar11,uVar10)))))));
          psVar31 = psVar31 + 8;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *(undefined1 *)psVar25 = *(undefined1 *)pfVar29;
        pfVar29 = pfVar28;
        psVar25 = (short *)((long)psVar25 + 1);
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      piVar32 = *(int **)(param_3 + 2);
      uVar26 = (long)param_4 * 2 - 2;
      pfVar29 = param_2;
      piVar34 = piVar32;
      if ((0xd < uVar26) &&
         ((uVar26 = (uVar26 >> 1) + 1, (int *)((long)param_2 + uVar26 * 2) <= piVar32 ||
          (piVar32 + uVar26 <= param_2)))) {
        uVar35 = uVar26 & 0xfffffffffffffff8;
        pfVar28 = param_2 + 2;
        piVar34 = piVar32 + uVar35;
        pfVar29 = (float *)((long)param_2 + uVar35 * 2);
        piVar32 = piVar32 + 4;
        uVar38 = uVar35;
        do {
          lVar40 = *(long *)(pfVar28 + -2);
          lVar43 = *(long *)pfVar28;
          pfVar28 = pfVar28 + 4;
          uVar38 = uVar38 - 8;
          piVar32[-2] = (int)(short)((ulong)lVar40 >> 0x20);
          piVar32[-1] = (int)(short)((ulong)lVar40 >> 0x30);
          piVar32[-4] = (int)(short)lVar40;
          piVar32[-3] = (int)(short)((ulong)lVar40 >> 0x10);
          piVar32[2] = (int)(short)((ulong)lVar43 >> 0x20);
          piVar32[3] = (int)(short)((ulong)lVar43 >> 0x30);
          *piVar32 = (int)(short)lVar43;
          piVar32[1] = (int)(short)((ulong)lVar43 >> 0x10);
          piVar32 = piVar32 + 8;
        } while (uVar38 != 0);
        if (uVar26 == uVar35) {
          return 0;
        }
      }
      do {
        pfVar28 = (float *)((long)pfVar29 + 2);
        *piVar34 = (int)*(short *)pfVar29;
        pfVar29 = pfVar28;
        piVar34 = piVar34 + 1;
      } while ((float *)((long)param_2 + (long)param_4 * 2) != pfVar28);
    }
  }
  return 0;
}

