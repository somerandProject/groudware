// rea decompile_all
// name: FUN_003eb4d4
// address: 0x3eb4d4
// body: available
// range: 0x3eb4d4-0x3ebe27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ebe24 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003eb4d4(ulong *param_1,ulong param_2,ulong param_3,ulong param_4,uint param_5,uint param_6
                 ,ulong param_7,ulong param_8,uint param_9,uint param_10,uint param_11,
                 void *param_12,size_t param_13,ulong param_14)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *__dest;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined4 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  lVar13 = tpidr_el0;
  lVar22 = *(long *)(lVar13 + 0x28);
  *(undefined4 *)(param_1 + 0x72) = 0;
  if ((DAT_004ae038 & 1) == 0) {
    uVar16 = 1;
    goto LAB_003ebdf4;
  }
  uVar16 = 2;
  if ((param_3 == 0) || (param_4 == 0)) goto LAB_003ebdf4;
  uVar11 = (uint)param_1[4];
  uVar33 = (ulong)uVar11;
  if (param_5 < uVar11) {
    uVar7 = *(uint *)((long)param_1 + 0x24);
    uVar34 = (ulong)uVar7;
    if (param_6 < uVar7) {
      if (param_2 == 0) {
        uVar26 = 2;
      }
      else {
        uVar23 = (ulong)param_9;
        uVar20 = (ulong)(uint)param_1[3];
        uVar21 = (ulong)*(uint *)((long)param_1 + 0x1c);
        uVar6 = *(uint *)((long)param_1 + 0x14);
        uVar5 = (uint)param_1[1];
        uVar36 = (ulong)param_11;
        uVar30 = (ulong)((int)param_1[2] + uVar5);
        uVar32 = (param_3 - 1) * uVar33 + (ulong)param_5 + (uVar20 - 1) * (ulong)(uint)param_1[5] +
                 1;
        uVar17 = (ulong)(*(int *)((long)param_1 + 0xc) + uVar6);
        uVar24 = (param_4 - 1) * uVar34 + (ulong)param_6 +
                 (uVar21 - 1) * (ulong)*(uint *)((long)param_1 + 0x2c) + 1;
        uVar18 = 0;
        if (uVar30 <= uVar32) {
          uVar18 = uVar32 - uVar30;
        }
        uVar32 = 0;
        if (uVar17 <= uVar24) {
          uVar32 = uVar24 - uVar17;
        }
        *param_1 = param_2;
        param_1[0xe] = param_3;
        param_1[0xf] = param_4;
        param_1[0x11] = param_7;
        param_1[0x17] = param_8;
        param_1[0x14] = uVar18;
        param_1[0x15] = uVar32;
        if ((int)param_1[0x35] == 5) {
          uVar17 = (ulong)(byte)param_1[0x3f];
          uVar34 = param_1[6];
          uVar24 = (ulong)(uint)uVar34;
          uVar32 = uVar32 * uVar18;
          uVar33 = 0;
          if (uVar17 != 0) {
            uVar33 = uVar32 / uVar17;
          }
          uVar21 = uVar21 * uVar20;
          uVar18 = uVar33;
          if (uVar32 != uVar33 * uVar17) {
            uVar18 = uVar33 + 1;
          }
          uVar20 = uVar21 * uVar17 * 8;
          if ((param_1[0x20] != param_3) || (param_1[0x21] != param_4)) {
            uVar18 = (*DAT_004ae050)(DAT_004ae040,param_1[0x13],uVar18 * uVar20);
            if (uVar18 != 0) {
              param_1[0x13] = uVar18;
              param_1[0x21] = param_4;
              param_1[0x22] = param_7;
              param_1[0x20] = param_3;
              FUN_003f25c8(param_1,uVar17,uVar23);
              param_8 = param_1[0x17];
              goto LAB_003eb6a4;
            }
LAB_003ebd64:
            uVar16 = 6;
            goto LAB_003ebdf4;
          }
LAB_003eb6a4:
          uVar30 = param_1[9];
          uVar35 = (ulong)*(byte *)((long)param_1 + 0x1f9);
          uStack_78 = (undefined4)param_1[0x37];
          local_80 = (undefined4)param_1[0x36];
          uStack_7c = (undefined4)(param_1[0x36] >> 0x20);
          param_1[0x58] = param_1[0x13];
          param_1[0x61] = uVar30 << (uVar36 & 0x3f);
          uVar18 = param_1[8] << (uVar23 & 0x3f);
          param_1[0x5a] = param_1[0x27];
          param_1[0x56] = uVar18;
          param_1[0x5f] = uVar18;
          param_1[0x55] = uVar20;
          uVar18 = 0;
          if (uVar35 != 0) {
            uVar18 = uVar30 / uVar35;
          }
          param_1[0x5b] = param_1[0x18];
          uVar20 = (((param_1[8] + (ulong)*(byte *)((long)param_1 + 0x1fa)) - 1 &
                    -(ulong)*(byte *)((long)param_1 + 0x1fa)) * uVar21 << ((ulong)param_10 & 0x3f))
                   + 4;
          if (uVar30 != uVar18 * uVar35) {
            uVar18 = uVar18 + 1;
          }
          param_1[0x57] = uVar20;
          param_1[0x54] = uVar21;
          param_1[0x5c] = param_8;
          *(uint *)(param_1 + 100) = param_11;
          param_1[0x59] = param_7 - param_1[0x22];
          param_1[0x5d] = param_1[0x16] << (uVar36 & 0x3f);
          param_1[0x5e] =
               (ulong)((uint)*(byte *)((long)param_1 + 0x1f9) << (ulong)(param_11 & 0x1f));
          param_1[0x62] = param_4 * param_3 * param_1[0x10] << (uVar23 & 0x3f);
          param_1[99] = param_1[0x16] * uVar32 << (uVar36 & 0x3f);
          param_1[0x60] = uVar20 * uVar35 * uVar18;
          param_1[0x67] = param_1[0x38];
          param_1[0x66] = param_1[0x37];
          *(ulong *)((long)param_1 + 0x32c) = CONCAT44(uStack_78,uStack_7c);
          *(ulong *)((long)param_1 + 0x324) = CONCAT44(local_80,uStack_84);
          param_1[0x68] = 0;
          param_1[0x6a] = 0;
          param_1[0x69] = 0;
          if ((uVar32 == 1) && (param_1[0x39] != 0)) {
            param_1[0x67] = param_1[0x3b];
            param_1[0x66] = param_1[0x3a];
            param_1[0x65] = param_1[0x39];
          }
          memcpy(param_1 + 0x68,param_12,param_13);
          uVar18 = uVar30;
          if (1 < param_14) {
            if (uVar32 != uVar33 * uVar17) {
              uVar33 = uVar33 + 1;
            }
            uVar33 = uVar24 * param_2 * uVar30 * uVar33;
            param_14 = param_14 * 5;
            uVar20 = 0;
            if (param_14 != 0) {
              uVar20 = uVar33 / param_14;
            }
            if (uVar33 != uVar20 * param_14) {
              uVar20 = uVar20 + 1;
            }
            if (uVar20 < uVar30) {
              uVar20 = uVar20 * uVar35;
              uVar33 = 0;
              if (uVar20 != 0) {
                uVar33 = uVar30 / uVar20;
              }
              if (uVar30 != uVar33 * uVar20) {
                uVar33 = uVar33 + 1;
              }
              uVar18 = uVar33 * uVar35;
              if (uVar30 <= uVar33 * uVar35) {
                uVar18 = uVar30;
              }
            }
          }
          if ((uint)uVar34 == 1) {
            if (param_2 < 2) {
              param_1[0x41] = (ulong)&LAB_003f4744;
              uVar26 = 5;
              param_2 = uVar32;
            }
            else {
              param_1[0x44] = uVar30;
              param_1[0x41] = (ulong)&LAB_003f46bc;
              uVar26 = 7;
              uVar30 = uVar32;
            }
            *(undefined4 *)(param_1 + 0x40) = uVar26;
            param_1[0x42] = param_2;
            param_1[0x43] = uVar30;
          }
          else {
            if (param_2 < 2) {
              param_1[0x41] = (ulong)&LAB_003f4620;
              uVar26 = 7;
              param_2 = uVar24;
              uVar24 = uVar32;
            }
            else {
              param_1[0x45] = uVar30;
              param_1[0x41] = (ulong)&LAB_003f4578;
              uVar26 = 9;
              uVar30 = uVar32;
            }
            *(undefined4 *)(param_1 + 0x40) = uVar26;
            param_1[0x42] = param_2;
            param_1[0x43] = uVar24;
            param_1[0x44] = uVar30;
          }
          param_1[0x48] = uVar17;
          param_1[0x49] = uVar18;
        }
        else {
          bVar15 = false;
          if (((*(uint *)((long)param_1 + 0x1c) == uVar7) && ((uint)param_1[3] == uVar11)) &&
             (((((param_6 == 0 && param_5 == 0) && uVar5 == 0) && (int)param_1[2] == 0) &&
              uVar6 == 0) && *(int *)((long)param_1 + 0xc) == 0)) {
            bVar15 = param_1[0x3c] != 0;
          }
          uVar8 = (uint)param_1[6];
          uVar17 = (ulong)(byte)param_1[0x3f];
          uVar24 = param_1[0x10];
          lVar31 = param_1[0x16] << (uVar36 & 0x3f);
          if (((param_1[0x20] == param_3) && (param_1[0x21] == param_4)) &&
             ((param_1[0x23] == uVar18 && (param_1[0x24] == uVar32)))) {
            if (param_1[0x25] != param_8) {
              bVar14 = false;
              goto LAB_003eb91c;
            }
          }
          else {
            bVar14 = true;
LAB_003eb91c:
            uVar30 = param_1[0x2a];
            uVar10 = 0;
            if (uVar11 != 0) {
              uVar10 = uVar5 / uVar11;
            }
            uVar35 = (ulong)(uVar5 - uVar10 * uVar11);
            uVar11 = 0;
            if (uVar7 != 0) {
              uVar11 = uVar6 / uVar7;
            }
            uVar27 = 0;
            uVar12 = 0;
            if (uVar34 != 0) {
              uVar12 = uVar32 / uVar34;
            }
            uVar25 = (ulong)(uVar6 - uVar11 * uVar7);
            do {
              uVar3 = uVar33;
              if (uVar35 <= uVar27) {
                uVar3 = 0;
              }
              lVar1 = uVar3 + (uVar27 - uVar35);
              uVar29 = uVar18 - lVar1;
              uVar3 = 0;
              if (uVar33 != 0) {
                uVar3 = uVar29 / uVar33;
              }
              uVar28 = 0;
              if (uVar29 != uVar3 * uVar33) {
                uVar3 = uVar3 + 1;
              }
              do {
                uVar29 = uVar34;
                if (uVar25 <= uVar28) {
                  uVar29 = 0;
                }
                lVar2 = uVar29 + (uVar28 - uVar25);
                uVar19 = uVar32 - lVar2;
                *(ulong *)(uVar30 + 0x40) = *(long *)(uVar30 + 0x38) * uVar17;
                uVar29 = 0;
                if (uVar34 != 0) {
                  uVar29 = uVar19 / uVar34;
                }
                uVar28 = uVar28 + 1;
                if (uVar19 != uVar29 * uVar34) {
                  uVar29 = uVar29 + 1;
                }
                *(ulong *)(uVar30 + 0x20) = uVar29;
                *(ulong *)(uVar30 + 0x28) = uVar3;
                *(ulong *)(uVar30 + 0x18) = param_8 + (lVar2 + lVar1 * uVar32) * lVar31;
                uVar30 = uVar30 + 0x48;
              } while (uVar34 != uVar28);
              uVar27 = uVar27 + 1;
            } while (uVar27 != uVar33);
            param_1[0x25] = param_8;
            if (bVar14) {
              if (!bVar15) {
                if (uVar32 != uVar12 * uVar34) {
                  uVar12 = uVar12 + 1;
                }
                uVar30 = 0;
                if (uVar17 != 0) {
                  uVar30 = uVar12 / uVar17;
                }
                if (uVar12 != uVar30 * uVar17) {
                  uVar30 = uVar30 + 1;
                }
                uVar30 = (*DAT_004ae050)(DAT_004ae040,param_1[0x13],
                                         uVar34 * uVar18 * uVar21 * uVar20 * uVar17 * uVar30 * 8);
                if (uVar30 == 0) goto LAB_003ebd64;
                param_1[0x13] = uVar30;
                param_1[0x22] = param_7;
                FUN_003f2a8c(param_1,uVar17,uVar23);
              }
              param_1[0x20] = param_3;
              param_1[0x21] = param_4;
              param_1[0x23] = uVar18;
              param_1[0x24] = uVar32;
            }
          }
          uVar30 = param_1[9];
          uVar27 = uVar34 * uVar33;
          uVar24 = uVar24 << (uVar23 & 0x3f);
          bVar9 = *(byte *)((long)param_1 + 0x1f9);
          uVar35 = (ulong)bVar9;
          uVar23 = param_1[8] << (uVar23 & 0x3f);
          lVar1 = (((param_1[8] + (ulong)*(byte *)((long)param_1 + 0x1fa)) - 1 &
                   -(ulong)*(byte *)((long)param_1 + 0x1fa)) * uVar21 * uVar20 <<
                  ((ulong)param_10 & 0x3f)) + uVar27 * 4;
          if (bVar15) {
            uVar20 = 0;
            if (uVar35 != 0) {
              uVar20 = uVar30 / uVar35;
            }
            if (uVar30 != uVar20 * uVar35) {
              uVar20 = uVar20 + 1;
            }
            uStack_78 = (undefined4)param_1[0x3d];
            local_80 = (undefined4)param_1[0x3c];
            uStack_7c = (undefined4)(param_1[0x3c] >> 0x20);
            param_1[0x57] = uVar24;
            param_1[0x54] = param_1[0x2a];
            param_1[0x55] = uVar23;
            param_1[0x56] = param_7;
            param_1[0x58] = uVar24 * param_4;
            param_1[0x59] = lVar31 * uVar34;
            param_1[0x5a] = uVar32 * uVar33 * lVar31;
            param_1[0x5b] = (ulong)((uint)bVar9 << (ulong)(param_11 & 0x1f));
            param_1[0x5c] = uVar23;
            param_1[0x5e] = uVar30 << (uVar36 & 0x3f);
            param_1[0x5f] = uVar24 * param_4 * param_3;
            param_1[0x60] = lVar31 * uVar32 * uVar18;
            *(uint *)(param_1 + 0x61) = param_11;
            param_1[0x5d] = lVar1 * uVar35 * uVar20;
            __dest = param_1 + 0x65;
            param_1[100] = param_1[0x3e];
            param_1[99] = param_1[0x3d];
            *(ulong *)((long)param_1 + 0x314) = CONCAT44(uStack_78,uStack_7c);
            *(ulong *)((long)param_1 + 0x30c) = CONCAT44(local_80,uStack_84);
            param_1[0x65] = 0;
            param_1[0x67] = 0;
            param_1[0x66] = 0;
          }
          else {
            uVar20 = 0;
            if (uVar35 != 0) {
              uVar20 = uVar30 / uVar35;
            }
            if (uVar30 != uVar20 * uVar35) {
              uVar20 = uVar20 + 1;
            }
            uStack_94 = (undefined4)param_1[0x37];
            local_9c = (undefined4)param_1[0x36];
            uStack_98 = (undefined4)(param_1[0x36] >> 0x20);
            param_1[0x54] = param_1[0x2a];
            param_1[0x55] = uVar23;
            param_1[0x57] = param_1[0x27];
            param_1[0x58] = lVar31 * uVar34;
            param_1[0x59] = uVar32 * uVar33 * lVar31;
            param_1[0x5a] = (ulong)((uint)bVar9 << (ulong)(param_11 & 0x1f));
            param_1[0x5b] = uVar23;
            param_1[0x5d] = uVar30 << (uVar36 & 0x3f);
            param_1[0x5e] = param_4 * param_3 * uVar24;
            param_1[0x5f] = lVar31 * uVar32 * uVar18;
            *(uint *)(param_1 + 0x60) = param_11;
            param_1[0x56] = param_7 - param_1[0x22];
            param_1[0x5c] = lVar1 * uVar35 * uVar20;
            __dest = param_1 + 100;
            param_1[99] = param_1[0x38];
            param_1[0x62] = param_1[0x37];
            *(ulong *)((long)param_1 + 0x30c) = CONCAT44(uStack_94,uStack_98);
            *(ulong *)((long)param_1 + 0x304) = CONCAT44(local_9c,uStack_a0);
            param_1[100] = 0;
            param_1[0x66] = 0;
            param_1[0x65] = 0;
          }
          memcpy(__dest,param_12,param_13);
          uVar24 = 0;
          if (uVar34 != 0) {
            uVar24 = uVar32 / uVar34;
          }
          uVar34 = uVar24 * uVar34;
          uVar20 = 0;
          if (uVar33 != 0) {
            uVar20 = uVar18 / uVar33;
          }
          uVar21 = uVar24;
          if (uVar32 != uVar34) {
            uVar21 = uVar24 + 1;
          }
          uVar33 = uVar20 * uVar33;
          uVar23 = uVar30;
          if (1 < param_14) {
            uVar36 = 0;
            if (uVar17 != 0) {
              uVar36 = uVar21 / uVar17;
            }
            uVar12 = uVar20;
            if (uVar18 != uVar33) {
              uVar12 = uVar20 + 1;
            }
            if (uVar21 != uVar36 * uVar17) {
              uVar36 = uVar36 + 1;
            }
            uVar36 = uVar27 * uVar8 * uVar30 * uVar12 * uVar36;
            param_14 = param_14 * 5;
            uVar21 = 0;
            if (param_14 != 0) {
              uVar21 = uVar36 / param_14;
            }
            if (uVar36 != uVar21 * param_14) {
              uVar21 = uVar21 + 1;
            }
            if (uVar21 < uVar30) {
              uVar21 = uVar21 * uVar35;
              uVar36 = 0;
              if (uVar21 != 0) {
                uVar36 = uVar30 / uVar21;
              }
              if (uVar30 != uVar36 * uVar21) {
                uVar36 = uVar36 + 1;
              }
              uVar23 = uVar36 * uVar35;
              if (uVar30 <= uVar36 * uVar35) {
                uVar23 = uVar30;
              }
            }
          }
          if (uVar8 == 1) {
            puVar4 = &LAB_003f48a8;
            if (!bVar15) {
              puVar4 = &LAB_003f4a68;
            }
            if (uVar18 != uVar33) {
              uVar20 = uVar20 + 1;
            }
            if (uVar32 != uVar34) {
              uVar24 = uVar24 + 1;
            }
            param_1[0x42] = param_2;
            param_1[0x43] = uVar27;
            *(undefined4 *)(param_1 + 0x40) = 0xb;
            param_1[0x41] = (ulong)puVar4;
            param_1[0x44] = uVar20;
            param_1[0x45] = uVar24;
            param_1[0x46] = uVar30;
          }
          else {
            puVar4 = &LAB_003f47b8;
            if (!bVar15) {
              puVar4 = &LAB_003f4978;
            }
            if (uVar18 != uVar33) {
              uVar20 = uVar20 + 1;
            }
            if (uVar32 != uVar34) {
              uVar24 = uVar24 + 1;
            }
            param_1[0x42] = param_2;
            param_1[0x43] = (ulong)uVar8;
            param_1[0x44] = uVar27;
            *(undefined4 *)(param_1 + 0x40) = 0xc;
            param_1[0x41] = (ulong)puVar4;
            param_1[0x45] = uVar20;
            param_1[0x46] = uVar24;
            param_1[0x47] = uVar30;
          }
          param_1[0x48] = uVar17;
          param_1[0x49] = uVar23;
        }
        uVar26 = 1;
      }
      uVar16 = 0;
      *(undefined4 *)(param_1 + 0x72) = uVar26;
      goto LAB_003ebdf4;
    }
  }
  uVar16 = 2;
LAB_003ebdf4:
  if (*(long *)(lVar13 + 0x28) != lVar22) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar16);
  }
  return;
}

