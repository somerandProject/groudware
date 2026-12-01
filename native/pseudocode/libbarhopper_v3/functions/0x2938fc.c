// rea decompile_all
// name: FUN_002938fc
// address: 0x2938fc
// body: available
// range: 0x2938fc-0x29401b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002938fc(long param_1,ulong *param_2,undefined4 *param_3,int param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [12];
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong *puVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 (*pauVar11) [12];
  undefined8 uVar12;
  uint *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  ulong *puVar17;
  uint *puVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 (*pauVar21) [16];
  ulong *puVar22;
  undefined1 (*pauVar23) [12];
  ulong uVar24;
  code *pcVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  ulong uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      puVar18 = *(uint **)(param_3 + 2);
      lVar16 = (long)param_4 * 4;
      uVar19 = lVar16 - 4;
      puVar13 = puVar18;
      puVar15 = param_2;
      if ((0x1b < uVar19) &&
         (((uint *)((long)param_2 + lVar16) <= puVar18 || (puVar18 + param_4 <= param_2)))) {
        uVar19 = (uVar19 >> 2) + 1;
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        pauVar21 = (undefined1 (*) [16])(param_2 + 2);
        puVar13 = puVar18 + uVar20;
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar18 = puVar18 + 4;
        uVar24 = uVar20;
        do {
          pauVar1 = pauVar21 + -1;
          auVar30 = *pauVar21;
          pauVar21 = pauVar21 + 2;
          uVar24 = uVar24 - 8;
          auVar27 = NEON_ucvtf(*pauVar1,4);
          auVar30 = NEON_ucvtf(auVar30,4);
          *(long *)(puVar18 + -2) = auVar27._8_8_;
          *(long *)(puVar18 + -4) = auVar27._0_8_;
          *(long *)(puVar18 + 2) = auVar30._8_8_;
          *(long *)puVar18 = auVar30._0_8_;
          puVar18 = puVar18 + 8;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        uVar26 = NEON_ucvtf((uint)*puVar15);
        *puVar13 = uVar26;
        puVar13 = puVar13 + 1;
        puVar15 = puVar17;
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      puVar13 = *(uint **)(param_3 + 2);
      lVar16 = (long)param_4 * 4;
      uVar19 = lVar16 - 4;
      puVar18 = puVar13;
      puVar15 = param_2;
      if ((0x1b < uVar19) &&
         (((uint *)((long)param_2 + lVar16) <= puVar13 || (puVar13 + param_4 <= param_2)))) {
        uVar19 = (uVar19 >> 2) + 1;
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar17 = param_2 + 2;
        puVar18 = puVar13 + uVar20;
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar14 = (ulong *)(puVar13 + 4);
        uVar24 = uVar20;
        do {
          uVar29 = puVar17[-2];
          puVar22 = puVar17 + -1;
          uVar28 = *puVar17;
          uVar3 = puVar17[1];
          puVar17 = puVar17 + 4;
          uVar24 = uVar24 - 8;
          puVar14[-1] = *puVar22;
          puVar14[-2] = uVar29;
          puVar14[1] = uVar3;
          *puVar14 = uVar28;
          puVar14 = puVar14 + 4;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        *puVar18 = (uint)*puVar15;
        puVar18 = puVar18 + 1;
        puVar15 = puVar17;
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      puVar18 = *(uint **)(param_3 + 2);
      uVar19 = (long)param_4 * 4 - 4;
      puVar15 = param_2;
      puVar13 = puVar18;
      if ((0x1b < uVar19) &&
         ((uVar19 = (uVar19 >> 2) + 1, (uint *)((long)param_2 + uVar19 * 4) <= puVar18 ||
          ((ulong *)((long)puVar18 + uVar19) <= param_2)))) {
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar17 = param_2 + 2;
        puVar13 = (uint *)((long)puVar18 + uVar20);
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar18 = puVar18 + 1;
        uVar24 = uVar20;
        do {
          puVar14 = puVar17 + -2;
          puVar4 = (uint *)((long)puVar17 + -0xc);
          puVar22 = puVar17 + -1;
          puVar5 = (uint *)((long)puVar17 + -4);
          uVar29 = *puVar17;
          puVar6 = (uint *)((long)puVar17 + 4);
          puVar7 = puVar17 + 1;
          puVar8 = (uint *)((long)puVar17 + 0xc);
          puVar17 = puVar17 + 4;
          uVar24 = uVar24 - 8;
          *(ulong *)(puVar18 + -1) =
               CONCAT44(CONCAT13(*(undefined1 *)puVar8,
                                 CONCAT12((char)*puVar7,CONCAT11(*(undefined1 *)puVar6,(char)uVar29)
                                         )),
                        CONCAT13(*(undefined1 *)puVar5,
                                 CONCAT12((char)*puVar22,
                                          CONCAT11(*(undefined1 *)puVar4,(char)*puVar14))));
          puVar18 = puVar18 + 2;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        *(char *)puVar13 = (char)*puVar15;
        puVar15 = puVar17;
        puVar13 = (uint *)((long)puVar13 + 1);
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      puVar15 = *(ulong **)(param_3 + 2);
      uVar19 = (long)param_4 * 4 - 4;
      puVar14 = param_2;
      puVar17 = puVar15;
      if ((0xb < uVar19) &&
         ((uVar19 = (uVar19 >> 2) + 1, (ulong *)((long)param_2 + uVar19 * 4) <= puVar15 ||
          (puVar15 + uVar19 <= param_2)))) {
        uVar20 = uVar19 & 0x7ffffffffffffffc;
        puVar22 = param_2 + 1;
        puVar17 = puVar15 + uVar20;
        puVar14 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar15 = puVar15 + 2;
        uVar24 = uVar20;
        do {
          uVar29 = puVar22[-1];
          uVar28 = *puVar22;
          puVar22 = puVar22 + 2;
          uVar24 = uVar24 - 4;
          puVar15[-1] = uVar29 >> 0x20;
          puVar15[-2] = uVar29 & 0xffffffff;
          puVar15[1] = uVar28 >> 0x20;
          *puVar15 = uVar28 & 0xffffffff;
          puVar15 = puVar15 + 4;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar15 = (ulong *)((long)puVar14 + 4);
        *puVar17 = (ulong)(uint)*puVar14;
        puVar14 = puVar15;
        puVar17 = puVar17 + 1;
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar15);
      return 0;
    }
    break;
  default:
    pcVar25 = *(code **)(param_1 + 0x28);
    uVar12 = FUN_004436ec(*param_3);
    (*pcVar25)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar12,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      puVar18 = *(uint **)(param_3 + 2);
      uVar19 = (long)param_4 * 4 - 4;
      puVar15 = param_2;
      if ((0x1b < uVar19) &&
         ((uVar19 = (uVar19 >> 2) + 1, (uint *)((long)param_2 + uVar19 * 4) <= puVar18 ||
          ((ulong *)((long)puVar18 + uVar19) <= param_2)))) {
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar17 = param_2 + 2;
        puVar13 = puVar18 + 1;
        puVar18 = (uint *)((long)puVar18 + uVar20);
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        uVar24 = uVar20;
        do {
          puVar14 = puVar17 + -2;
          puVar4 = (uint *)((long)puVar17 + -0xc);
          puVar22 = puVar17 + -1;
          puVar5 = (uint *)((long)puVar17 + -4);
          uVar29 = *puVar17;
          puVar6 = (uint *)((long)puVar17 + 4);
          puVar7 = puVar17 + 1;
          puVar8 = (uint *)((long)puVar17 + 0xc);
          puVar17 = puVar17 + 4;
          uVar24 = uVar24 - 8;
          uVar28 = (ulong)CONCAT16(~-(*puVar5 == 0),
                                   (uint6)CONCAT14(~-((uint)*puVar22 == 0),
                                                   (uint)CONCAT12(~-(*puVar4 == 0),
                                                                  (ushort)(byte)~-((uint)*puVar14 ==
                                                                                  0)))) &
                   0x1000100010001;
          uVar29 = (ulong)CONCAT16(~-(*puVar8 == 0),
                                   (uint6)CONCAT14(~-((uint)*puVar7 == 0),
                                                   (uint)CONCAT12(~-(*puVar6 == 0),
                                                                  (ushort)(byte)~-((uint)uVar29 == 0
                                                                                  )))) &
                   0x1000100010001;
          *(ulong *)(puVar13 + -1) =
               CONCAT44(CONCAT13((char)(uVar29 >> 0x30),
                                 CONCAT12((char)(uVar29 >> 0x20),
                                          CONCAT11((char)(uVar29 >> 0x10),(char)uVar29))),
                        CONCAT13((char)(uVar28 >> 0x30),
                                 CONCAT12((char)(uVar28 >> 0x20),
                                          CONCAT11((char)(uVar28 >> 0x10),(char)uVar28))));
          puVar13 = puVar13 + 2;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        *(bool *)puVar18 = (uint)*puVar15 != 0;
        puVar15 = puVar17;
        puVar18 = (uint *)((long)puVar18 + 1);
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      puVar18 = *(uint **)(param_3 + 2);
      uVar19 = (long)param_4 * 4 - 4;
      puVar15 = param_2;
      puVar13 = puVar18;
      if ((0x1b < uVar19) &&
         ((uVar19 = (uVar19 >> 2) + 1, (uint *)((long)param_2 + uVar19 * 4) <= puVar18 ||
          ((ulong *)((long)puVar18 + uVar19 * 2) <= param_2)))) {
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar17 = param_2 + 2;
        puVar13 = (uint *)((long)puVar18 + uVar20 * 2);
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar18 = puVar18 + 2;
        uVar24 = uVar20;
        do {
          puVar14 = puVar17 + -2;
          puVar4 = (uint *)((long)puVar17 + -0xc);
          puVar22 = puVar17 + -1;
          puVar5 = (uint *)((long)puVar17 + -4);
          uVar29 = *puVar17;
          uVar9 = *(undefined2 *)((long)puVar17 + 4);
          uVar28 = puVar17[1];
          uVar10 = *(undefined2 *)((long)puVar17 + 0xc);
          puVar17 = puVar17 + 4;
          uVar24 = uVar24 - 8;
          *(ulong *)(puVar18 + -2) =
               CONCAT26(*(undefined2 *)puVar5,
                        CONCAT24((short)*puVar22,CONCAT22(*(undefined2 *)puVar4,(short)*puVar14)));
          *(ulong *)puVar18 = CONCAT26(uVar10,CONCAT24((short)uVar28,CONCAT22(uVar9,(short)uVar29)))
          ;
          puVar18 = puVar18 + 4;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        *(short *)puVar13 = (short)*puVar15;
        puVar15 = puVar17;
        puVar13 = (uint *)((long)puVar13 + 2);
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      puVar18 = *(uint **)(param_3 + 2);
      uVar19 = (long)param_4 * 4 - 4;
      puVar15 = param_2;
      if ((0x1b < uVar19) &&
         ((uVar19 = (uVar19 >> 2) + 1, (uint *)((long)param_2 + uVar19 * 4) <= puVar18 ||
          (puVar18 + uVar19 * 2 <= param_2)))) {
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar13 = puVar18 + 8;
        pauVar23 = (undefined1 (*) [12])(param_2 + 2);
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar18 = puVar18 + uVar20 * 2;
        uVar24 = uVar20;
        do {
          pauVar11 = pauVar23 + -2;
          puVar4 = (uint *)*pauVar23;
          auVar2 = *pauVar23;
          uVar24 = uVar24 - 8;
          pauVar23 = (undefined1 (*) [12])((long)pauVar23[2] + 8);
          auVar27 = NEON_ucvtf(*(undefined1 (*) [16])((long)*pauVar11 + 8),4);
          auVar30._12_4_ = (int)((ulong)*(undefined8 *)(puVar4 + 2) >> 0x20);
          auVar30._0_12_ = auVar2;
          auVar30 = NEON_ucvtf(auVar30,4);
          puVar13[-8] = auVar27._0_4_;
          puVar13[-7] = 0;
          puVar13[-6] = auVar27._4_4_;
          puVar13[-5] = 0;
          puVar13[-4] = auVar27._8_4_;
          puVar13[-3] = 0;
          puVar13[-2] = auVar27._12_4_;
          puVar13[-1] = 0;
          *puVar13 = auVar30._0_4_;
          puVar13[1] = 0;
          puVar13[2] = auVar30._4_4_;
          puVar13[3] = 0;
          puVar13[4] = auVar30._8_4_;
          puVar13[5] = 0;
          puVar13[6] = auVar30._12_4_;
          puVar13[7] = 0;
          puVar13 = puVar13 + 0x10;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        uVar19 = *puVar15;
        puVar18[1] = 0;
        uVar26 = NEON_ucvtf((uint)uVar19);
        *puVar18 = uVar26;
        puVar15 = puVar17;
        puVar18 = puVar18 + 2;
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 9:
    if (param_4 != 0) {
      puVar18 = *(uint **)(param_3 + 2);
      uVar19 = (long)param_4 * 4 - 4;
      puVar15 = param_2;
      puVar13 = puVar18;
      if ((0x1b < uVar19) &&
         ((uVar19 = (uVar19 >> 2) + 1, (uint *)((long)param_2 + uVar19 * 4) <= puVar18 ||
          ((ulong *)((long)puVar18 + uVar19) <= param_2)))) {
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar17 = param_2 + 2;
        puVar13 = (uint *)((long)puVar18 + uVar20);
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar18 = puVar18 + 1;
        uVar24 = uVar20;
        do {
          puVar14 = puVar17 + -2;
          puVar4 = (uint *)((long)puVar17 + -0xc);
          puVar22 = puVar17 + -1;
          puVar5 = (uint *)((long)puVar17 + -4);
          uVar29 = *puVar17;
          puVar6 = (uint *)((long)puVar17 + 4);
          puVar7 = puVar17 + 1;
          puVar8 = (uint *)((long)puVar17 + 0xc);
          puVar17 = puVar17 + 4;
          uVar24 = uVar24 - 8;
          *(ulong *)(puVar18 + -1) =
               CONCAT44(CONCAT13(*(undefined1 *)puVar8,
                                 CONCAT12((char)*puVar7,CONCAT11(*(undefined1 *)puVar6,(char)uVar29)
                                         )),
                        CONCAT13(*(undefined1 *)puVar5,
                                 CONCAT12((char)*puVar22,
                                          CONCAT11(*(undefined1 *)puVar4,(char)*puVar14))));
          puVar18 = puVar18 + 2;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        *(char *)puVar13 = (char)*puVar15;
        puVar15 = puVar17;
        puVar13 = (uint *)((long)puVar13 + 1);
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      puVar13 = *(uint **)(param_3 + 2);
      lVar16 = (long)param_4 * 4;
      uVar19 = lVar16 - 4;
      puVar18 = puVar13;
      puVar15 = param_2;
      if ((0x1b < uVar19) &&
         (((uint *)((long)param_2 + lVar16) <= puVar13 || (puVar13 + param_4 <= param_2)))) {
        uVar19 = (uVar19 >> 2) + 1;
        uVar20 = uVar19 & 0x7ffffffffffffff8;
        puVar17 = param_2 + 2;
        puVar18 = puVar13 + uVar20;
        puVar15 = (ulong *)((long)param_2 + uVar20 * 4);
        puVar14 = (ulong *)(puVar13 + 4);
        uVar24 = uVar20;
        do {
          uVar29 = puVar17[-2];
          puVar22 = puVar17 + -1;
          uVar28 = *puVar17;
          uVar3 = puVar17[1];
          puVar17 = puVar17 + 4;
          uVar24 = uVar24 - 8;
          puVar14[-1] = *puVar22;
          puVar14[-2] = uVar29;
          puVar14[1] = uVar3;
          *puVar14 = uVar28;
          puVar14 = puVar14 + 4;
        } while (uVar24 != 0);
        if (uVar19 == uVar20) {
          return 0;
        }
      }
      do {
        puVar17 = (ulong *)((long)puVar15 + 4);
        *puVar18 = (uint)*puVar15;
        puVar18 = puVar18 + 1;
        puVar15 = puVar17;
      } while ((ulong *)((long)param_2 + (long)param_4 * 4) != puVar17);
    }
  }
  return 0;
}

