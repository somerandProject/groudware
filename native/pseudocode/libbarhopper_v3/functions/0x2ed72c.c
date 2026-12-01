// rea decompile_all
// name: FUN_002ed72c
// address: 0x2ed72c
// body: available
// range: 0x2ed72c-0x2edd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2edd6c to 0x491ac0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ed72c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5,long param_6,undefined8 *param_7,long param_8)

{
  size_t sVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  if (param_6 != 0) {
    do {
      if ((param_6 <= param_8) || (param_5 <= param_8)) {
        if (param_5 <= param_6) {
          if (param_1 == param_2) {
            return;
          }
          uVar11 = (long)param_2 + (-8 - (long)param_1);
          puVar6 = param_7;
          puVar10 = param_1;
          if (uVar11 < 0x18) goto LAB_002edcb0;
          lVar22 = (uVar11 & 0xfffffffffffffff8) + 8;
          if (param_7 < (undefined8 *)((long)param_1 + lVar22)) {
            if (param_1 < (undefined8 *)((long)param_7 + lVar22)) goto LAB_002edcb0;
          }
          uVar11 = (uVar11 >> 3) + 1;
          uVar15 = uVar11 & 0x3ffffffffffffffc;
          puVar6 = param_1 + 2;
          puVar21 = param_7 + uVar15;
          puVar10 = param_7 + 2;
          uVar7 = uVar15;
          do {
            puVar20 = puVar6 + -1;
            uVar12 = puVar6[-2];
            uVar24 = puVar6[1];
            uVar23 = *puVar6;
            puVar6 = puVar6 + 4;
            uVar7 = uVar7 - 4;
            puVar10[-1] = *puVar20;
            puVar10[-2] = uVar12;
            puVar10[1] = uVar24;
            *puVar10 = uVar23;
            puVar10 = puVar10 + 4;
          } while (uVar7 != 0);
          puVar6 = puVar21;
          puVar10 = param_1 + uVar15;
          if (uVar11 != uVar15) {
LAB_002edcb0:
            do {
              puVar20 = puVar10 + 1;
              puVar21 = puVar6 + 1;
              *puVar6 = *puVar10;
              puVar6 = puVar21;
              puVar10 = puVar20;
            } while (param_2 != puVar20);
          }
          do {
            puVar6 = param_1;
            if (puVar21 == param_7) {
              return;
            }
            while( true ) {
              if (param_2 == param_3) {
                if ((long)puVar21 - (long)param_7 == 0) {
                  return;
                }
                memmove(puVar6,param_7,(long)puVar21 - (long)param_7);
                return;
              }
              if (*(float *)((long)param_2 + 4) < *(float *)((long)param_7 + 4)) break;
              *puVar6 = *param_2;
              param_2 = param_2 + 1;
              puVar6 = puVar6 + 1;
              if (param_7 == puVar21) {
                return;
              }
            }
            param_1 = puVar6 + 1;
            *puVar6 = *param_7;
            param_7 = param_7 + 1;
          } while( true );
        }
        if (param_2 == param_3) {
          return;
        }
        uVar11 = (long)param_3 + (-8 - (long)param_2);
        puVar6 = param_7;
        puVar10 = param_2;
        if (uVar11 < 0x18) goto LAB_002edbcc;
        lVar22 = (uVar11 & 0xfffffffffffffff8) + 8;
        if (param_7 < (undefined8 *)((long)param_2 + lVar22)) {
          if (param_2 < (undefined8 *)((long)param_7 + lVar22)) goto LAB_002edbcc;
        }
        uVar11 = (uVar11 >> 3) + 1;
        uVar15 = uVar11 & 0x3ffffffffffffffc;
        puVar6 = param_2 + 2;
        puVar21 = param_7 + uVar15;
        puVar10 = param_7 + 2;
        uVar7 = uVar15;
        do {
          puVar20 = puVar6 + -1;
          uVar12 = puVar6[-2];
          uVar24 = puVar6[1];
          uVar23 = *puVar6;
          puVar6 = puVar6 + 4;
          uVar7 = uVar7 - 4;
          puVar10[-1] = *puVar20;
          puVar10[-2] = uVar12;
          puVar10[1] = uVar24;
          *puVar10 = uVar23;
          puVar10 = puVar10 + 4;
        } while (uVar7 != 0);
        puVar6 = puVar21;
        puVar10 = param_2 + uVar15;
        if (uVar11 != uVar15) {
LAB_002edbcc:
          do {
            puVar20 = puVar10 + 1;
            puVar21 = puVar6 + 1;
            *puVar6 = *puVar10;
            puVar6 = puVar21;
            puVar10 = puVar20;
          } while (param_3 != puVar20);
        }
        while( true ) {
          if (puVar21 == param_7) {
            return;
          }
          param_3 = param_3 + -1;
          if (param_2 == param_1) break;
          bVar2 = *(float *)((long)param_2 + -4) <= *(float *)((long)puVar21 + -4);
          puVar6 = puVar21 + -1;
          if (bVar2) {
            puVar6 = param_2 + -1;
          }
          puVar10 = puVar21 + -1;
          if (bVar2) {
            param_2 = param_2 + -1;
            puVar10 = puVar21;
          }
          *param_3 = *puVar6;
          puVar21 = puVar10;
        }
        lVar22 = 0;
        do {
          *(undefined8 *)((long)param_3 + lVar22) = *(undefined8 *)((long)puVar21 + lVar22 + -8);
          lVar22 = lVar22 + -8;
        } while ((long)param_7 - (long)puVar21 != lVar22);
        return;
      }
      if (param_5 == 0) {
        return;
      }
      lVar19 = 0;
      lVar22 = -param_5;
      while (puVar6 = (undefined8 *)((long)param_1 + lVar19),
            *(float *)((long)param_2 + 4) < *(float *)((long)puVar6 + 4)) {
        bVar2 = lVar22 == -1;
        lVar22 = lVar22 + 1;
        lVar19 = lVar19 + 8;
        if (bVar2) {
          return;
        }
      }
      lVar4 = -lVar22;
      if (lVar4 < param_6) {
        lVar3 = param_6;
        if (param_6 < 0) {
          lVar3 = param_6 + 1;
        }
        lVar3 = lVar3 >> 1;
        lVar4 = (long)param_2 + (-lVar19 - (long)param_1);
        puVar21 = param_2 + lVar3;
        puVar10 = puVar6;
        if (lVar4 != 0) {
          uVar11 = lVar4 >> 3;
          do {
            uVar15 = uVar11 >> 1;
            uVar7 = uVar11 + ~uVar15;
            uVar11 = uVar15;
            if (*(float *)((long)puVar21 + 4) < *(float *)((long)puVar10 + uVar15 * 8 + 4)) {
              puVar10 = puVar10 + uVar15 + 1;
              uVar11 = uVar7;
            }
          } while (uVar11 != 0);
        }
        lVar4 = (long)puVar10 + (-lVar19 - (long)param_1) >> 3;
      }
      else {
        if (lVar22 == -1) {
          uVar12 = *(undefined8 *)((long)param_1 + lVar19);
          *(undefined8 *)((long)param_1 + lVar19) = *param_2;
          *param_2 = uVar12;
          return;
        }
        if (lVar4 < 0) {
          lVar4 = lVar4 + 1;
        }
        lVar4 = lVar4 >> 1;
        puVar10 = (undefined8 *)((long)param_1 + lVar19 + lVar4 * 8);
        if ((long)param_3 - (long)param_2 == 0) {
          puVar21 = param_2;
        }
        else {
          uVar11 = (long)param_3 - (long)param_2 >> 3;
          puVar20 = param_2;
          do {
            uVar7 = uVar11 >> 1;
            puVar21 = puVar20 + uVar7 + 1;
            uVar11 = uVar11 + ~uVar7;
            if (*(float *)((long)puVar20 + uVar7 * 8 + 4) < *(float *)((long)puVar10 + 4)) {
              puVar21 = puVar20;
              uVar11 = uVar7;
            }
            puVar20 = puVar21;
          } while (uVar11 != 0);
        }
        lVar3 = (long)puVar21 - (long)param_2 >> 3;
      }
      param_5 = -(lVar4 + lVar22);
      puVar20 = puVar21;
      if ((puVar10 != param_2) && (puVar20 = puVar10, param_2 != puVar21)) {
        if (puVar10 + 1 == param_2) {
          uVar12 = *puVar10;
          sVar1 = (long)puVar21 - (long)param_2;
          if (sVar1 != 0) {
            memmove(puVar10,param_2,sVar1);
          }
          puVar20 = (undefined8 *)((long)puVar10 + sVar1);
          *puVar20 = uVar12;
        }
        else if (param_2 + 1 == puVar21) {
          uVar12 = puVar21[-1];
          sVar1 = (long)(puVar21 + -1) - (long)puVar10;
          puVar20 = puVar21;
          if (sVar1 != 0) {
            puVar20 = (undefined8 *)((long)puVar21 - sVar1);
            memmove(puVar20,puVar10,sVar1);
          }
          *puVar10 = uVar12;
        }
        else {
          lVar8 = (long)param_2 - (long)puVar10 >> 3;
          lVar5 = (long)puVar21 - (long)param_2 >> 3;
          if (lVar8 == lVar5) {
            uVar11 = (long)param_2 + (-8 - (long)puVar10);
            puVar20 = param_2;
            puVar9 = puVar10;
            if ((uVar11 < 0x18) ||
               ((puVar10 < (undefined8 *)((long)param_2 + (uVar11 & 0xfffffffffffffff8) + 8) &&
                (param_2 < (undefined8 *)((long)puVar10 + (uVar11 & 0xfffffffffffffff8) + 8))))) {
LAB_002ed96c:
              do {
                uVar12 = *puVar9;
                puVar16 = puVar9 + 1;
                *puVar9 = *puVar20;
                *puVar20 = uVar12;
                puVar20 = puVar20 + 1;
                puVar9 = puVar16;
              } while (param_2 != puVar16);
            }
            else {
              uVar11 = (uVar11 >> 3) + 1;
              uVar15 = uVar11 & 0x3ffffffffffffffc;
              lVar5 = 0;
              uVar7 = uVar15;
              do {
                puVar20 = (undefined8 *)((long)puVar10 + lVar5);
                puVar9 = (undefined8 *)((long)param_2 + lVar5);
                uVar12 = *puVar9;
                uVar24 = puVar9[3];
                uVar23 = puVar9[2];
                uVar26 = puVar20[1];
                uVar25 = *puVar20;
                uVar28 = puVar20[3];
                uVar27 = puVar20[2];
                uVar7 = uVar7 - 4;
                lVar5 = lVar5 + 0x20;
                puVar20[1] = puVar9[1];
                *puVar20 = uVar12;
                puVar20[3] = uVar24;
                puVar20[2] = uVar23;
                puVar9[1] = uVar26;
                *puVar9 = uVar25;
                puVar9[3] = uVar28;
                puVar9[2] = uVar27;
              } while (uVar7 != 0);
              puVar20 = param_2 + uVar15;
              puVar9 = puVar10 + uVar15;
              if (uVar11 != uVar15) goto LAB_002ed96c;
            }
            puVar20 = param_2;
          }
          else {
            lVar18 = lVar8;
            lVar14 = lVar5;
            do {
              lVar13 = lVar14;
              lVar14 = 0;
              if (lVar13 != 0) {
                lVar14 = lVar18 / lVar13;
              }
              lVar14 = lVar18 - lVar14 * lVar13;
              lVar18 = lVar13;
            } while (lVar14 != 0);
            if (lVar13 != 0) {
              puVar20 = puVar10 + lVar13;
              do {
                puVar20 = puVar20 + -1;
                uVar12 = *puVar20;
                puVar16 = puVar20;
                puVar9 = puVar20 + lVar8;
                do {
                  puVar17 = puVar9;
                  lVar18 = (long)puVar21 - (long)puVar17 >> 3;
                  puVar9 = puVar17 + lVar8;
                  if (lVar18 <= lVar8) {
                    puVar9 = puVar10 + (lVar8 - lVar18);
                  }
                  *puVar16 = *puVar17;
                  puVar16 = puVar17;
                } while (puVar9 != puVar20);
                *puVar17 = uVar12;
              } while (puVar20 != puVar10);
            }
            puVar20 = puVar10 + lVar5;
          }
        }
      }
      if (lVar4 + lVar3 < (param_6 - (lVar4 + lVar3)) - lVar22) {
        FUN_002ed72c((long)param_1 + lVar19,puVar10,puVar20);
        param_1 = puVar20;
        param_6 = param_6 - lVar3;
        param_2 = puVar21;
      }
      else {
        FUN_002ed72c(puVar20,puVar21,param_3,param_4,param_5,param_6 - lVar3,param_7,param_8);
        param_1 = puVar6;
        param_5 = lVar4;
        param_6 = lVar3;
        param_3 = puVar20;
        param_2 = puVar10;
      }
    } while (param_6 != 0);
  }
  return;
}

