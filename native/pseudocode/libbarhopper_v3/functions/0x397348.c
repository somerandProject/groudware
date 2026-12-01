// rea decompile_all
// name: FUN_00397348
// address: 0x397348
// body: available
// range: 0x397348-0x397617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397348(long param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 long param_13)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulong local_78;
  
  iVar3 = 0;
  if (param_11 != 0) {
    iVar3 = ((param_3 - param_5) + param_7 + param_9) / param_11;
  }
  if (-1 < iVar3) {
    uVar18 = (ulong)param_2;
    iVar16 = 0;
    lVar10 = (long)(int)param_2;
    local_78 = (ulong)-param_7;
    uVar20 = uVar18 & 0xfffffff8;
    iVar4 = 0;
    if (param_12 != 0) {
      iVar4 = ((param_4 - param_6) + param_8 + param_10) / param_12;
    }
    uVar22 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    do {
      if (-1 < iVar4) {
        iVar25 = 0;
        uVar24 = (long)-param_8;
        iVar12 = param_8 + -1;
        iVar17 = param_6 - param_8;
        iVar6 = 1 - param_8;
        do {
          iVar7 = iVar17;
          if (iVar17 <= iVar6) {
            iVar7 = iVar6;
          }
          if ((0 < param_5) && (0 < param_6)) {
            lVar19 = ((ulong)(uint)(iVar7 + iVar12) * 4 + 4) * lVar10;
            lVar9 = param_13 + (uVar24 + local_78 * (long)param_4) * lVar10 * 4;
            uVar14 = local_78;
            lVar11 = param_1;
            do {
              iVar7 = (int)uVar14;
              if (((iVar7 < 0) || (param_3 <= iVar7)) || ((int)param_2 < 1)) {
                lVar15 = lVar9 + lVar19;
                param_1 = lVar11 + lVar19;
              }
              else {
                lVar8 = 0;
                uVar14 = uVar24 & 0xffffffff;
                param_1 = lVar11;
                lVar15 = lVar9;
                do {
                  iVar13 = (int)uVar14;
                  if ((iVar13 < param_4) && (-1 < iVar13)) {
                    if (param_2 < 8) {
LAB_00397590:
                      uVar14 = 0;
                    }
                    else {
                      lVar21 = lVar8 * lVar10 * 4;
                      lVar23 = (lVar8 * lVar10 + uVar18) * 4;
                      if (((ulong)(lVar9 + lVar21) < (ulong)(lVar11 + lVar23)) &&
                         ((ulong)(lVar11 + lVar21) < (ulong)(lVar9 + lVar23))) goto LAB_00397590;
                      lVar21 = 0;
                      uVar14 = uVar20;
                      do {
                        puVar1 = (undefined8 *)(param_1 + lVar21);
                        puVar2 = (undefined8 *)(lVar15 + lVar21);
                        uVar26 = *puVar1;
                        uVar28 = puVar1[3];
                        uVar27 = puVar1[2];
                        uVar14 = uVar14 - 8;
                        lVar21 = lVar21 + 0x20;
                        puVar2[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                                             (float)((ulong)puVar2[1] >> 0x20),
                                             (float)puVar1[1] + (float)puVar2[1]);
                        *puVar2 = CONCAT44((float)((ulong)uVar26 >> 0x20) +
                                           (float)((ulong)*puVar2 >> 0x20),
                                           (float)uVar26 + (float)*puVar2);
                        puVar2[3] = CONCAT44((float)((ulong)uVar28 >> 0x20) +
                                             (float)((ulong)puVar2[3] >> 0x20),
                                             (float)uVar28 + (float)puVar2[3]);
                        puVar2[2] = CONCAT44((float)((ulong)uVar27 >> 0x20) +
                                             (float)((ulong)puVar2[2] >> 0x20),
                                             (float)uVar27 + (float)puVar2[2]);
                      } while (uVar14 != 0);
                      uVar14 = uVar20;
                      if (uVar20 == uVar18) goto LAB_00397534;
                    }
                    do {
                      lVar21 = uVar14 * 4;
                      uVar14 = uVar14 + 1;
                      *(float *)(lVar15 + lVar21) =
                           *(float *)(param_1 + lVar21) + *(float *)(lVar15 + lVar21);
                    } while (uVar18 != uVar14);
                  }
LAB_00397534:
                  uVar14 = (ulong)(iVar13 + 1U);
                  lVar15 = lVar15 + uVar22;
                  param_1 = param_1 + uVar22;
                  lVar8 = lVar8 + 1;
                } while ((long)(int)(iVar13 + 1U) < (long)(uVar24 + (long)param_6));
              }
              uVar14 = (ulong)(iVar7 + 1U);
              lVar9 = lVar15 + (long)(int)((param_4 - param_6) * param_2) * 4;
              lVar11 = param_1;
            } while ((long)(int)(iVar7 + 1U) < (long)(local_78 + (long)param_5));
          }
          uVar24 = uVar24 + (long)param_12;
          bVar5 = iVar25 != iVar4;
          iVar25 = iVar25 + 1;
          iVar17 = iVar17 + param_12;
          iVar6 = iVar6 + param_12;
          iVar12 = iVar12 - param_12;
        } while (bVar5);
      }
      bVar5 = iVar16 != iVar3;
      iVar16 = iVar16 + 1;
      local_78 = local_78 + (long)param_11;
    } while (bVar5);
  }
  return;
}

