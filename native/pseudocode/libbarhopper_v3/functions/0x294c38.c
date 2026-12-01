// rea decompile_all
// name: FUN_00294c38
// address: 0x294c38
// body: available
// range: 0x294c38-0x295133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00294c38(long param_1,short *param_2,undefined4 *param_3,uint param_4)

{
  short sVar1;
  undefined8 uVar2;
  short *psVar3;
  long *plVar4;
  float *pfVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  short *psVar9;
  ulong uVar10;
  short *psVar11;
  ulong uVar12;
  short *psVar13;
  ulong *puVar14;
  char *pcVar15;
  char *pcVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *pfVar5 = (float)(int)(char)*param_2;
        param_2 = (short *)((long)param_2 + 1);
        pfVar5 = pfVar5 + 1;
      } while (lVar8 != 0);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      piVar6 = *(int **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *piVar6 = (int)(char)*param_2;
        param_2 = (short *)((long)param_2 + 1);
        piVar6 = piVar6 + 1;
      } while (lVar8 != 0);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      psVar9 = *(short **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      psVar13 = param_2;
      if ((7 < param_4) &&
         (((short *)((long)param_2 + uVar7) <= psVar9 ||
          ((short *)((long)psVar9 + uVar7) <= param_2)))) {
        if (param_4 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xffffffffffffffe0;
          psVar13 = param_2 + 8;
          psVar3 = psVar9 + 8;
          uVar12 = uVar10;
          do {
            psVar11 = psVar13 + -4;
            uVar2 = *(undefined8 *)(psVar13 + -8);
            uVar19 = *(undefined8 *)(psVar13 + 4);
            uVar18 = *(undefined8 *)psVar13;
            psVar13 = psVar13 + 0x10;
            uVar12 = uVar12 - 0x20;
            *(undefined8 *)(psVar3 + -4) = *(undefined8 *)psVar11;
            *(undefined8 *)(psVar3 + -8) = uVar2;
            *(undefined8 *)(psVar3 + 4) = uVar19;
            *(undefined8 *)psVar3 = uVar18;
            psVar3 = psVar3 + 0x10;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return 0;
          }
          if ((uVar7 & 0x18) == 0) {
            psVar13 = (short *)((long)param_2 + uVar10);
            psVar9 = (short *)((long)psVar9 + uVar10);
            goto LAB_002950bc;
          }
        }
        uVar12 = uVar7 & 0xfffffffffffffff8;
        lVar8 = uVar10 - uVar12;
        pcVar15 = (char *)((long)param_2 + uVar10);
        pcVar16 = (char *)((long)psVar9 + uVar10);
        do {
          lVar8 = lVar8 + 8;
          *(undefined8 *)pcVar16 = *(undefined8 *)pcVar15;
          pcVar15 = pcVar15 + 8;
          pcVar16 = pcVar16 + 8;
        } while (lVar8 != 0);
        psVar13 = (short *)((long)param_2 + uVar12);
        psVar9 = (short *)((long)psVar9 + uVar12);
        if (uVar12 == uVar7) {
          return 0;
        }
      }
LAB_002950bc:
      do {
        psVar3 = (short *)((long)psVar13 + 1);
        *(char *)psVar9 = (char)*psVar13;
        psVar13 = psVar3;
        psVar9 = (short *)((long)psVar9 + 1);
      } while ((short *)((long)param_2 + uVar7) != psVar3);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      plVar4 = *(long **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *plVar4 = (long)(char)*param_2;
        param_2 = (short *)((long)param_2 + 1);
        plVar4 = plVar4 + 1;
      } while (lVar8 != 0);
      return 0;
    }
    break;
  default:
    pcVar17 = *(code **)(param_1 + 0x28);
    uVar2 = FUN_004436ec(*param_3);
    (*pcVar17)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar2,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      psVar9 = *(short **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      psVar13 = param_2;
      if ((7 < param_4) &&
         (((short *)((long)param_2 + uVar7) <= psVar9 ||
          ((short *)((long)psVar9 + uVar7) <= param_2)))) {
        if (param_4 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xffffffffffffffe0;
          psVar13 = param_2 + 8;
          puVar14 = (ulong *)(psVar9 + 8);
          uVar12 = uVar10;
          do {
            uVar18 = *(undefined8 *)(psVar13 + -4);
            uVar2 = *(undefined8 *)(psVar13 + -8);
            uVar20 = *(undefined8 *)(psVar13 + 4);
            uVar19 = *(undefined8 *)psVar13;
            psVar13 = psVar13 + 0x10;
            uVar12 = uVar12 - 0x20;
            puVar14[-1] = CONCAT17(~-((char)((ulong)uVar18 >> 0x38) == '\0'),
                                   CONCAT16(~-((char)((ulong)uVar18 >> 0x30) == '\0'),
                                            CONCAT15(~-((char)((ulong)uVar18 >> 0x28) == '\0'),
                                                     CONCAT14(~-((char)((ulong)uVar18 >> 0x20) ==
                                                                '\0'),CONCAT13(~-((char)((ulong)
                                                  uVar18 >> 0x18) == '\0'),
                                                  CONCAT12(~-((char)((ulong)uVar18 >> 0x10) == '\0')
                                                           ,CONCAT11(~-((char)((ulong)uVar18 >> 8)
                                                                       == '\0'),
                                                                     ~-((char)uVar18 == '\0'))))))))
                          & 0x101010101010101;
            puVar14[-2] = CONCAT17(~-((char)((ulong)uVar2 >> 0x38) == '\0'),
                                   CONCAT16(~-((char)((ulong)uVar2 >> 0x30) == '\0'),
                                            CONCAT15(~-((char)((ulong)uVar2 >> 0x28) == '\0'),
                                                     CONCAT14(~-((char)((ulong)uVar2 >> 0x20) ==
                                                                '\0'),CONCAT13(~-((char)((ulong)
                                                  uVar2 >> 0x18) == '\0'),
                                                  CONCAT12(~-((char)((ulong)uVar2 >> 0x10) == '\0'),
                                                           CONCAT11(~-((char)((ulong)uVar2 >> 8) ==
                                                                      '\0'),~-((char)uVar2 == '\0'))
                                                          )))))) & 0x101010101010101;
            puVar14[1] = CONCAT17(~-((char)((ulong)uVar20 >> 0x38) == '\0'),
                                  CONCAT16(~-((char)((ulong)uVar20 >> 0x30) == '\0'),
                                           CONCAT15(~-((char)((ulong)uVar20 >> 0x28) == '\0'),
                                                    CONCAT14(~-((char)((ulong)uVar20 >> 0x20) ==
                                                               '\0'),CONCAT13(~-((char)((ulong)
                                                  uVar20 >> 0x18) == '\0'),
                                                  CONCAT12(~-((char)((ulong)uVar20 >> 0x10) == '\0')
                                                           ,CONCAT11(~-((char)((ulong)uVar20 >> 8)
                                                                       == '\0'),
                                                                     ~-((char)uVar20 == '\0'))))))))
                         & 0x101010101010101;
            *puVar14 = CONCAT17(~-((char)((ulong)uVar19 >> 0x38) == '\0'),
                                CONCAT16(~-((char)((ulong)uVar19 >> 0x30) == '\0'),
                                         CONCAT15(~-((char)((ulong)uVar19 >> 0x28) == '\0'),
                                                  CONCAT14(~-((char)((ulong)uVar19 >> 0x20) == '\0')
                                                           ,CONCAT13(~-((char)((ulong)uVar19 >> 0x18
                                                                              ) == '\0'),
                                                                     CONCAT12(~-((char)((ulong)
                                                  uVar19 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar19 >> 8) == '\0'),
                                                           ~-((char)uVar19 == '\0')))))))) &
                       0x101010101010101;
            puVar14 = puVar14 + 4;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return 0;
          }
          if ((uVar7 & 0x18) == 0) {
            psVar13 = (short *)((long)param_2 + uVar10);
            psVar9 = (short *)((long)psVar9 + uVar10);
            goto LAB_002950e4;
          }
        }
        uVar12 = uVar7 & 0xfffffffffffffff8;
        lVar8 = uVar10 - uVar12;
        pcVar15 = (char *)((long)param_2 + uVar10);
        puVar14 = (ulong *)((long)psVar9 + uVar10);
        do {
          uVar2 = *(undefined8 *)pcVar15;
          lVar8 = lVar8 + 8;
          *puVar14 = CONCAT17(~-((char)((ulong)uVar2 >> 0x38) == '\0'),
                              CONCAT16(~-((char)((ulong)uVar2 >> 0x30) == '\0'),
                                       CONCAT15(~-((char)((ulong)uVar2 >> 0x28) == '\0'),
                                                CONCAT14(~-((char)((ulong)uVar2 >> 0x20) == '\0'),
                                                         CONCAT13(~-((char)((ulong)uVar2 >> 0x18) ==
                                                                    '\0'),CONCAT12(~-((char)((ulong)
                                                  uVar2 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar2 >> 8) == '\0'),
                                                           ~-((char)uVar2 == '\0')))))))) &
                     0x101010101010101;
          pcVar15 = pcVar15 + 8;
          puVar14 = puVar14 + 1;
        } while (lVar8 != 0);
        psVar13 = (short *)((long)param_2 + uVar12);
        psVar9 = (short *)((long)psVar9 + uVar12);
        if (uVar12 == uVar7) {
          return 0;
        }
      }
LAB_002950e4:
      do {
        psVar3 = (short *)((long)psVar13 + 1);
        *(bool *)psVar9 = (char)*psVar13 != '\0';
        psVar13 = psVar3;
        psVar9 = (short *)((long)psVar9 + 1);
      } while ((short *)((long)param_2 + uVar7) != psVar3);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      psVar13 = *(short **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      if ((param_4 < 0x10) ||
         ((psVar13 < (short *)((long)param_2 + uVar7) && (param_2 < psVar13 + uVar7)))) {
        psVar3 = param_2;
        psVar9 = psVar13;
      }
      else {
        uVar10 = uVar7 & 0xfffffffffffffff0;
        psVar11 = param_2 + 4;
        psVar9 = psVar13 + uVar10;
        psVar3 = (short *)((long)param_2 + uVar10);
        psVar13 = psVar13 + 8;
        uVar12 = uVar10;
        do {
          uVar2 = *(undefined8 *)(psVar11 + -4);
          uVar18 = *(undefined8 *)psVar11;
          psVar11 = psVar11 + 8;
          uVar12 = uVar12 - 0x10;
          *(ulong *)(psVar13 + -4) =
               CONCAT26((short)(char)((ulong)uVar2 >> 0x38),
                        CONCAT24((short)(char)((ulong)uVar2 >> 0x30),
                                 CONCAT22((short)(char)((ulong)uVar2 >> 0x28),
                                          (short)(char)((ulong)uVar2 >> 0x20))));
          *(ulong *)(psVar13 + -8) =
               CONCAT26((short)(char)((ulong)uVar2 >> 0x18),
                        CONCAT24((short)(char)((ulong)uVar2 >> 0x10),
                                 CONCAT22((short)(char)((ulong)uVar2 >> 8),(short)(char)uVar2)));
          *(ulong *)(psVar13 + 4) =
               CONCAT26((short)(char)((ulong)uVar18 >> 0x38),
                        CONCAT24((short)(char)((ulong)uVar18 >> 0x30),
                                 CONCAT22((short)(char)((ulong)uVar18 >> 0x28),
                                          (short)(char)((ulong)uVar18 >> 0x20))));
          *(ulong *)psVar13 =
               CONCAT26((short)(char)((ulong)uVar18 >> 0x18),
                        CONCAT24((short)(char)((ulong)uVar18 >> 0x10),
                                 CONCAT22((short)(char)((ulong)uVar18 >> 8),(short)(char)uVar18)));
          psVar13 = psVar13 + 0x10;
        } while (uVar12 != 0);
        if (uVar10 == uVar7) {
          return 0;
        }
      }
      do {
        psVar13 = (short *)((long)psVar3 + 1);
        *psVar9 = (short)(char)*psVar3;
        psVar3 = psVar13;
        psVar9 = psVar9 + 1;
      } while ((short *)((long)param_2 + uVar7) != psVar13);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      do {
        sVar1 = *param_2;
        pfVar5[1] = 0.0;
        lVar8 = lVar8 + -1;
        *pfVar5 = (float)(int)(char)sVar1;
        param_2 = (short *)((long)param_2 + 1);
        pfVar5 = pfVar5 + 2;
      } while (lVar8 != 0);
    }
    break;
  case 9:
    if (param_4 != 0) {
      psVar9 = *(short **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      psVar13 = param_2;
      if ((7 < param_4) &&
         (((short *)((long)param_2 + uVar7) <= psVar9 ||
          ((short *)((long)psVar9 + uVar7) <= param_2)))) {
        if (param_4 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xffffffffffffffe0;
          psVar13 = param_2 + 8;
          psVar3 = psVar9 + 8;
          uVar12 = uVar10;
          do {
            psVar11 = psVar13 + -4;
            uVar2 = *(undefined8 *)(psVar13 + -8);
            uVar19 = *(undefined8 *)(psVar13 + 4);
            uVar18 = *(undefined8 *)psVar13;
            psVar13 = psVar13 + 0x10;
            uVar12 = uVar12 - 0x20;
            *(undefined8 *)(psVar3 + -4) = *(undefined8 *)psVar11;
            *(undefined8 *)(psVar3 + -8) = uVar2;
            *(undefined8 *)(psVar3 + 4) = uVar19;
            *(undefined8 *)psVar3 = uVar18;
            psVar3 = psVar3 + 0x10;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return 0;
          }
          if ((uVar7 & 0x18) == 0) {
            psVar13 = (short *)((long)param_2 + uVar10);
            psVar9 = (short *)((long)psVar9 + uVar10);
            goto LAB_00295114;
          }
        }
        uVar12 = uVar7 & 0xfffffffffffffff8;
        lVar8 = uVar10 - uVar12;
        pcVar15 = (char *)((long)param_2 + uVar10);
        pcVar16 = (char *)((long)psVar9 + uVar10);
        do {
          lVar8 = lVar8 + 8;
          *(undefined8 *)pcVar16 = *(undefined8 *)pcVar15;
          pcVar15 = pcVar15 + 8;
          pcVar16 = pcVar16 + 8;
        } while (lVar8 != 0);
        psVar13 = (short *)((long)param_2 + uVar12);
        psVar9 = (short *)((long)psVar9 + uVar12);
        if (uVar12 == uVar7) {
          return 0;
        }
      }
LAB_00295114:
      do {
        psVar3 = (short *)((long)psVar13 + 1);
        *(char *)psVar9 = (char)*psVar13;
        psVar13 = psVar3;
        psVar9 = (short *)((long)psVar9 + 1);
      } while ((short *)((long)param_2 + uVar7) != psVar3);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      piVar6 = *(int **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *piVar6 = (int)(char)*param_2;
        param_2 = (short *)((long)param_2 + 1);
        piVar6 = piVar6 + 1;
      } while (lVar8 != 0);
      return 0;
    }
  }
  return 0;
}

