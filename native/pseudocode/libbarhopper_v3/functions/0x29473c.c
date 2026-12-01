// rea decompile_all
// name: FUN_0029473c
// address: 0x29473c
// body: available
// range: 0x29473c-0x294c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029473c(long param_1,ushort *param_2,undefined4 *param_3,uint param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  ushort *puVar3;
  ulong *puVar4;
  float *pfVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  ushort *puVar11;
  ulong uVar12;
  ushort *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *pfVar5 = (float)(byte)*param_2;
        param_2 = (ushort *)((long)param_2 + 1);
        pfVar5 = pfVar5 + 1;
      } while (lVar8 != 0);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      puVar6 = *(uint **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *puVar6 = (uint)(byte)*param_2;
        param_2 = (ushort *)((long)param_2 + 1);
        puVar6 = puVar6 + 1;
      } while (lVar8 != 0);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      puVar9 = *(ushort **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      puVar13 = param_2;
      if ((7 < param_4) &&
         (((ushort *)((long)param_2 + uVar7) <= puVar9 ||
          ((ushort *)((long)puVar9 + uVar7) <= param_2)))) {
        if (param_4 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xffffffffffffffe0;
          puVar13 = param_2 + 8;
          puVar3 = puVar9 + 8;
          uVar12 = uVar10;
          do {
            puVar11 = puVar13 + -4;
            uVar2 = *(undefined8 *)(puVar13 + -8);
            uVar18 = *(undefined8 *)(puVar13 + 4);
            uVar17 = *(undefined8 *)puVar13;
            puVar13 = puVar13 + 0x10;
            uVar12 = uVar12 - 0x20;
            *(undefined8 *)(puVar3 + -4) = *(undefined8 *)puVar11;
            *(undefined8 *)(puVar3 + -8) = uVar2;
            *(undefined8 *)(puVar3 + 4) = uVar18;
            *(undefined8 *)puVar3 = uVar17;
            puVar3 = puVar3 + 0x10;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return 0;
          }
          if ((uVar7 & 0x18) == 0) {
            puVar13 = (ushort *)((long)param_2 + uVar10);
            puVar9 = (ushort *)((long)puVar9 + uVar10);
            goto LAB_00294bc0;
          }
        }
        uVar12 = uVar7 & 0xfffffffffffffff8;
        lVar8 = uVar10 - uVar12;
        pbVar14 = (byte *)((long)param_2 + uVar10);
        pbVar15 = (byte *)((long)puVar9 + uVar10);
        do {
          lVar8 = lVar8 + 8;
          *(undefined8 *)pbVar15 = *(undefined8 *)pbVar14;
          pbVar14 = pbVar14 + 8;
          pbVar15 = pbVar15 + 8;
        } while (lVar8 != 0);
        puVar13 = (ushort *)((long)param_2 + uVar12);
        puVar9 = (ushort *)((long)puVar9 + uVar12);
        if (uVar12 == uVar7) {
          return 0;
        }
      }
LAB_00294bc0:
      do {
        puVar3 = (ushort *)((long)puVar13 + 1);
        *(byte *)puVar9 = (byte)*puVar13;
        puVar13 = puVar3;
        puVar9 = (ushort *)((long)puVar9 + 1);
      } while ((ushort *)((long)param_2 + uVar7) != puVar3);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      puVar4 = *(ulong **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *puVar4 = (ulong)(byte)*param_2;
        param_2 = (ushort *)((long)param_2 + 1);
        puVar4 = puVar4 + 1;
      } while (lVar8 != 0);
      return 0;
    }
    break;
  default:
    pcVar16 = *(code **)(param_1 + 0x28);
    uVar2 = FUN_004436ec(*param_3);
    (*pcVar16)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar2,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      puVar9 = *(ushort **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      puVar13 = param_2;
      if ((7 < param_4) &&
         (((ushort *)((long)param_2 + uVar7) <= puVar9 ||
          ((ushort *)((long)puVar9 + uVar7) <= param_2)))) {
        if (param_4 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xffffffffffffffe0;
          puVar13 = param_2 + 8;
          puVar4 = (ulong *)(puVar9 + 8);
          uVar12 = uVar10;
          do {
            uVar17 = *(undefined8 *)(puVar13 + -4);
            uVar2 = *(undefined8 *)(puVar13 + -8);
            uVar19 = *(undefined8 *)(puVar13 + 4);
            uVar18 = *(undefined8 *)puVar13;
            puVar13 = puVar13 + 0x10;
            uVar12 = uVar12 - 0x20;
            puVar4[-1] = CONCAT17(~-((char)((ulong)uVar17 >> 0x38) == '\0'),
                                  CONCAT16(~-((char)((ulong)uVar17 >> 0x30) == '\0'),
                                           CONCAT15(~-((char)((ulong)uVar17 >> 0x28) == '\0'),
                                                    CONCAT14(~-((char)((ulong)uVar17 >> 0x20) ==
                                                               '\0'),CONCAT13(~-((char)((ulong)
                                                  uVar17 >> 0x18) == '\0'),
                                                  CONCAT12(~-((char)((ulong)uVar17 >> 0x10) == '\0')
                                                           ,CONCAT11(~-((char)((ulong)uVar17 >> 8)
                                                                       == '\0'),
                                                                     ~-((char)uVar17 == '\0'))))))))
                         & 0x101010101010101;
            puVar4[-2] = CONCAT17(~-((char)((ulong)uVar2 >> 0x38) == '\0'),
                                  CONCAT16(~-((char)((ulong)uVar2 >> 0x30) == '\0'),
                                           CONCAT15(~-((char)((ulong)uVar2 >> 0x28) == '\0'),
                                                    CONCAT14(~-((char)((ulong)uVar2 >> 0x20) == '\0'
                                                               ),CONCAT13(~-((char)((ulong)uVar2 >>
                                                                                   0x18) == '\0'),
                                                                          CONCAT12(~-((char)((ulong)
                                                  uVar2 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar2 >> 8) == '\0'),
                                                           ~-((char)uVar2 == '\0')))))))) &
                         0x101010101010101;
            puVar4[1] = CONCAT17(~-((char)((ulong)uVar19 >> 0x38) == '\0'),
                                 CONCAT16(~-((char)((ulong)uVar19 >> 0x30) == '\0'),
                                          CONCAT15(~-((char)((ulong)uVar19 >> 0x28) == '\0'),
                                                   CONCAT14(~-((char)((ulong)uVar19 >> 0x20) == '\0'
                                                              ),CONCAT13(~-((char)((ulong)uVar19 >>
                                                                                  0x18) == '\0'),
                                                                         CONCAT12(~-((char)((ulong)
                                                  uVar19 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar19 >> 8) == '\0'),
                                                           ~-((char)uVar19 == '\0')))))))) &
                        0x101010101010101;
            *puVar4 = CONCAT17(~-((char)((ulong)uVar18 >> 0x38) == '\0'),
                               CONCAT16(~-((char)((ulong)uVar18 >> 0x30) == '\0'),
                                        CONCAT15(~-((char)((ulong)uVar18 >> 0x28) == '\0'),
                                                 CONCAT14(~-((char)((ulong)uVar18 >> 0x20) == '\0'),
                                                          CONCAT13(~-((char)((ulong)uVar18 >> 0x18)
                                                                     == '\0'),
                                                                   CONCAT12(~-((char)((ulong)uVar18
                                                                                     >> 0x10) ==
                                                                              '\0'),CONCAT11(~-((
                                                  char)((ulong)uVar18 >> 8) == '\0'),
                                                  ~-((char)uVar18 == '\0')))))))) &
                      0x101010101010101;
            puVar4 = puVar4 + 4;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return 0;
          }
          if ((uVar7 & 0x18) == 0) {
            puVar13 = (ushort *)((long)param_2 + uVar10);
            puVar9 = (ushort *)((long)puVar9 + uVar10);
            goto LAB_00294be8;
          }
        }
        uVar12 = uVar7 & 0xfffffffffffffff8;
        lVar8 = uVar10 - uVar12;
        pbVar14 = (byte *)((long)param_2 + uVar10);
        puVar4 = (ulong *)((long)puVar9 + uVar10);
        do {
          uVar2 = *(undefined8 *)pbVar14;
          lVar8 = lVar8 + 8;
          *puVar4 = CONCAT17(~-((char)((ulong)uVar2 >> 0x38) == '\0'),
                             CONCAT16(~-((char)((ulong)uVar2 >> 0x30) == '\0'),
                                      CONCAT15(~-((char)((ulong)uVar2 >> 0x28) == '\0'),
                                               CONCAT14(~-((char)((ulong)uVar2 >> 0x20) == '\0'),
                                                        CONCAT13(~-((char)((ulong)uVar2 >> 0x18) ==
                                                                   '\0'),CONCAT12(~-((char)((ulong)
                                                  uVar2 >> 0x10) == '\0'),
                                                  CONCAT11(~-((char)((ulong)uVar2 >> 8) == '\0'),
                                                           ~-((char)uVar2 == '\0')))))))) &
                    0x101010101010101;
          pbVar14 = pbVar14 + 8;
          puVar4 = puVar4 + 1;
        } while (lVar8 != 0);
        puVar13 = (ushort *)((long)param_2 + uVar12);
        puVar9 = (ushort *)((long)puVar9 + uVar12);
        if (uVar12 == uVar7) {
          return 0;
        }
      }
LAB_00294be8:
      do {
        puVar3 = (ushort *)((long)puVar13 + 1);
        *(bool *)puVar9 = (byte)*puVar13 != 0;
        puVar13 = puVar3;
        puVar9 = (ushort *)((long)puVar9 + 1);
      } while ((ushort *)((long)param_2 + uVar7) != puVar3);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      puVar13 = *(ushort **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      if ((param_4 < 0x10) ||
         ((puVar13 < (ushort *)((long)param_2 + uVar7) && (param_2 < puVar13 + uVar7)))) {
        puVar3 = param_2;
        puVar9 = puVar13;
      }
      else {
        uVar10 = uVar7 & 0xfffffffffffffff0;
        puVar11 = param_2 + 4;
        puVar9 = puVar13 + uVar10;
        puVar3 = (ushort *)((long)param_2 + uVar10);
        puVar4 = (ulong *)(puVar13 + 8);
        uVar12 = uVar10;
        do {
          uVar2 = *(undefined8 *)(puVar11 + -4);
          uVar17 = *(undefined8 *)puVar11;
          puVar11 = puVar11 + 8;
          uVar12 = uVar12 - 0x10;
          puVar4[-1] = (ulong)CONCAT16((char)((ulong)uVar2 >> 0x38),
                                       (uint6)CONCAT14((char)((ulong)uVar2 >> 0x30),
                                                       (uint)CONCAT12((char)((ulong)uVar2 >> 0x28),
                                                                      (ushort)(byte)((ulong)uVar2 >>
                                                                                    0x20))));
          puVar4[-2] = (ulong)CONCAT16((char)((ulong)uVar2 >> 0x18),
                                       (uint6)CONCAT14((char)((ulong)uVar2 >> 0x10),
                                                       (uint)(CONCAT12((char)((ulong)uVar2 >> 8),
                                                                       (short)uVar2) & 0xff00ff)));
          puVar4[1] = (ulong)CONCAT16((char)((ulong)uVar17 >> 0x38),
                                      (uint6)CONCAT14((char)((ulong)uVar17 >> 0x30),
                                                      (uint)CONCAT12((char)((ulong)uVar17 >> 0x28),
                                                                     (ushort)(byte)((ulong)uVar17 >>
                                                                                   0x20))));
          *puVar4 = (ulong)CONCAT16((char)((ulong)uVar17 >> 0x18),
                                    (uint6)CONCAT14((char)((ulong)uVar17 >> 0x10),
                                                    (uint)(CONCAT12((char)((ulong)uVar17 >> 8),
                                                                    (short)uVar17) & 0xff00ff)));
          puVar4 = puVar4 + 4;
        } while (uVar12 != 0);
        if (uVar10 == uVar7) {
          return 0;
        }
      }
      do {
        puVar13 = (ushort *)((long)puVar3 + 1);
        *puVar9 = (ushort)(byte)*puVar3;
        puVar3 = puVar13;
        puVar9 = puVar9 + 1;
      } while ((ushort *)((long)param_2 + uVar7) != puVar13);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      do {
        uVar1 = *param_2;
        pfVar5[1] = 0.0;
        lVar8 = lVar8 + -1;
        *pfVar5 = (float)(byte)uVar1;
        param_2 = (ushort *)((long)param_2 + 1);
        pfVar5 = pfVar5 + 2;
      } while (lVar8 != 0);
    }
    break;
  case 9:
    if (param_4 != 0) {
      puVar9 = *(ushort **)(param_3 + 2);
      uVar7 = (ulong)(int)param_4;
      puVar13 = param_2;
      if ((7 < param_4) &&
         (((ushort *)((long)param_2 + uVar7) <= puVar9 ||
          ((ushort *)((long)puVar9 + uVar7) <= param_2)))) {
        if (param_4 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xffffffffffffffe0;
          puVar13 = param_2 + 8;
          puVar3 = puVar9 + 8;
          uVar12 = uVar10;
          do {
            puVar11 = puVar13 + -4;
            uVar2 = *(undefined8 *)(puVar13 + -8);
            uVar18 = *(undefined8 *)(puVar13 + 4);
            uVar17 = *(undefined8 *)puVar13;
            puVar13 = puVar13 + 0x10;
            uVar12 = uVar12 - 0x20;
            *(undefined8 *)(puVar3 + -4) = *(undefined8 *)puVar11;
            *(undefined8 *)(puVar3 + -8) = uVar2;
            *(undefined8 *)(puVar3 + 4) = uVar18;
            *(undefined8 *)puVar3 = uVar17;
            puVar3 = puVar3 + 0x10;
          } while (uVar12 != 0);
          if (uVar10 == uVar7) {
            return 0;
          }
          if ((uVar7 & 0x18) == 0) {
            puVar13 = (ushort *)((long)param_2 + uVar10);
            puVar9 = (ushort *)((long)puVar9 + uVar10);
            goto LAB_00294c18;
          }
        }
        uVar12 = uVar7 & 0xfffffffffffffff8;
        lVar8 = uVar10 - uVar12;
        pbVar14 = (byte *)((long)param_2 + uVar10);
        pbVar15 = (byte *)((long)puVar9 + uVar10);
        do {
          lVar8 = lVar8 + 8;
          *(undefined8 *)pbVar15 = *(undefined8 *)pbVar14;
          pbVar14 = pbVar14 + 8;
          pbVar15 = pbVar15 + 8;
        } while (lVar8 != 0);
        puVar13 = (ushort *)((long)param_2 + uVar12);
        puVar9 = (ushort *)((long)puVar9 + uVar12);
        if (uVar12 == uVar7) {
          return 0;
        }
      }
LAB_00294c18:
      do {
        puVar3 = (ushort *)((long)puVar13 + 1);
        *(byte *)puVar9 = (byte)*puVar13;
        puVar13 = puVar3;
        puVar9 = (ushort *)((long)puVar9 + 1);
      } while ((ushort *)((long)param_2 + uVar7) != puVar3);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      lVar8 = (long)(int)param_4;
      puVar6 = *(uint **)(param_3 + 2);
      do {
        lVar8 = lVar8 + -1;
        *puVar6 = (uint)(byte)*param_2;
        param_2 = (ushort *)((long)param_2 + 1);
        puVar6 = puVar6 + 1;
      } while (lVar8 != 0);
      return 0;
    }
  }
  return 0;
}

