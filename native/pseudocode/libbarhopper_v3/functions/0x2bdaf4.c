// rea decompile_all
// name: FUN_002bdaf4
// address: 0x2bdaf4
// body: available
// range: 0x2bdaf4-0x2bdeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bdaf4(long param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,long param_18)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  long lVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int local_10c;
  int local_a4;
  ulong local_70;
  
  iVar4 = 0;
  if (param_15 != 0) {
    iVar4 = ((param_3 - param_6) + param_9 + param_12) / param_15;
  }
  if (-1 < iVar4) {
    local_a4 = -param_9;
    iVar5 = 0;
    if (param_16 != 0) {
      iVar5 = ((param_4 - param_7) + param_10 + param_13) / param_16;
    }
    uVar23 = (ulong)param_2;
    iVar6 = 0;
    if (param_17 != 0) {
      iVar6 = ((param_5 - param_8) + param_11 + param_14) / param_17;
    }
    lVar20 = (long)(int)param_2;
    uVar29 = uVar23 & 0xfffffff8;
    lVar25 = (long)(int)((param_5 - param_8) * param_2);
    uVar10 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    local_10c = 0;
    do {
      if (-1 < iVar5) {
        iVar16 = 0;
        iVar13 = param_10 + -1;
        iVar18 = 1 - param_10;
        iVar21 = param_7 - param_10;
        local_70 = (long)-param_10;
        do {
          iVar3 = iVar21;
          if (iVar21 <= iVar18) {
            iVar3 = iVar18;
          }
          if (-1 < iVar6) {
            uVar30 = (long)-param_11;
            iVar14 = param_11 + -1;
            iVar9 = 1 - param_11;
            iVar26 = param_8 - param_11;
            iVar19 = 0;
            do {
              iVar22 = iVar26;
              if (iVar26 <= iVar9) {
                iVar22 = iVar9;
              }
              if (0 < param_6) {
                lVar27 = param_18 +
                         (uVar30 + (long)((local_a4 * param_4 + (int)local_70) * param_5)) * lVar20
                         * 4;
                lVar12 = ((ulong)(uint)(iVar22 + iVar14) * 4 + 4) * lVar20;
                iVar22 = local_a4;
                do {
                  if (0 < param_7) {
                    if (param_8 < 1) {
                      lVar27 = lVar27 + ((ulong)(uint)(iVar3 + iVar13) * 4 + 4) * lVar25;
                    }
                    else {
                      uVar32 = local_70 & 0xffffffff;
                      lVar8 = param_1;
                      do {
                        iVar31 = (int)uVar32;
                        if ((((iVar22 < 0) || (param_3 <= iVar22)) || (iVar31 < 0)) ||
                           ((param_4 <= iVar31 || ((int)param_2 < 1)))) {
                          lVar17 = lVar27 + lVar12;
                          param_1 = lVar8 + lVar12;
                        }
                        else {
                          lVar15 = 0;
                          uVar32 = uVar30 & 0xffffffff;
                          param_1 = lVar8;
                          lVar17 = lVar27;
                          do {
                            iVar28 = (int)uVar32;
                            if ((iVar28 < param_5) && (-1 < iVar28)) {
                              if (param_2 < 8) {
LAB_002bde78:
                                uVar32 = 0;
                              }
                              else {
                                lVar11 = lVar15 * lVar20 * 4;
                                lVar24 = (lVar15 * lVar20 + uVar23) * 4;
                                if (((ulong)(lVar27 + lVar11) < (ulong)(lVar8 + lVar24)) &&
                                   ((ulong)(lVar8 + lVar11) < (ulong)(lVar27 + lVar24)))
                                goto LAB_002bde78;
                                lVar11 = 0;
                                uVar32 = uVar29;
                                do {
                                  puVar1 = (undefined8 *)(param_1 + lVar11);
                                  puVar2 = (undefined8 *)(lVar17 + lVar11);
                                  uVar33 = *puVar1;
                                  uVar35 = puVar1[3];
                                  uVar34 = puVar1[2];
                                  uVar32 = uVar32 - 8;
                                  lVar11 = lVar11 + 0x20;
                                  puVar2[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                                                       (float)((ulong)puVar2[1] >> 0x20),
                                                       (float)puVar1[1] + (float)puVar2[1]);
                                  *puVar2 = CONCAT44((float)((ulong)uVar33 >> 0x20) +
                                                     (float)((ulong)*puVar2 >> 0x20),
                                                     (float)uVar33 + (float)*puVar2);
                                  puVar2[3] = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                                       (float)((ulong)puVar2[3] >> 0x20),
                                                       (float)uVar35 + (float)puVar2[3]);
                                  puVar2[2] = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                                       (float)((ulong)puVar2[2] >> 0x20),
                                                       (float)uVar34 + (float)puVar2[2]);
                                } while (uVar32 != 0);
                                uVar32 = uVar29;
                                if (uVar29 == uVar23) goto LAB_002bde1c;
                              }
                              do {
                                lVar11 = uVar32 * 4;
                                uVar32 = uVar32 + 1;
                                *(float *)(lVar17 + lVar11) =
                                     *(float *)(param_1 + lVar11) + *(float *)(lVar17 + lVar11);
                              } while (uVar23 != uVar32);
                            }
LAB_002bde1c:
                            uVar32 = (ulong)(iVar28 + 1U);
                            lVar17 = lVar17 + uVar10;
                            param_1 = param_1 + uVar10;
                            lVar15 = lVar15 + 1;
                          } while ((long)(int)(iVar28 + 1U) < (long)(uVar30 + (long)param_8));
                        }
                        uVar32 = (ulong)(iVar31 + 1U);
                        lVar27 = lVar17 + lVar25 * 4;
                        lVar8 = param_1;
                      } while ((long)(int)(iVar31 + 1U) < (long)(local_70 + (long)param_7));
                    }
                  }
                  iVar22 = iVar22 + 1;
                  lVar27 = lVar27 + (long)(int)(param_5 * param_2 * (param_4 - param_7)) * 4;
                } while (iVar22 < local_a4 + param_6);
              }
              uVar30 = uVar30 + (long)param_17;
              bVar7 = iVar19 != iVar6;
              iVar26 = iVar26 + param_17;
              iVar9 = iVar9 + param_17;
              iVar14 = iVar14 - param_17;
              iVar19 = iVar19 + 1;
            } while (bVar7);
          }
          local_70 = local_70 + (long)param_16;
          bVar7 = iVar16 != iVar5;
          iVar16 = iVar16 + 1;
          iVar21 = iVar21 + param_16;
          iVar18 = iVar18 + param_16;
          iVar13 = iVar13 - param_16;
        } while (bVar7);
      }
      bVar7 = local_10c != iVar4;
      local_10c = local_10c + 1;
      local_a4 = local_a4 + param_15;
    } while (bVar7);
  }
  return;
}

