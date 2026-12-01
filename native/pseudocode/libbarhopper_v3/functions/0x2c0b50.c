// rea decompile_all
// name: FUN_002c0b50
// address: 0x2c0b50
// body: available
// range: 0x2c0b50-0x2c0e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c0b50(undefined8 param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar2 = param_2[2] * param_2[1] * param_2[3];
  if (0 < lVar2) {
    lVar8 = param_2[8];
    lVar3 = 0;
    do {
      if (lVar8 < 4) {
        lVar4 = 0;
      }
      else {
        lVar5 = lVar3 << 2;
        lVar6 = 0;
        lVar9 = 4;
        do {
          lVar4 = lVar9;
          lVar9 = param_2[7];
          lVar6 = lVar6 + lVar3;
          if (lVar8 == 1) {
            if ((char)param_2[6] == '\0') {
              if (0 < lVar9) {
                uVar10 = 0;
                uVar11 = 0;
                lVar9 = lVar5;
                lVar8 = lVar6;
                do {
                  lVar8 = lVar8 + 1;
                  uVar13 = ((undefined8 *)(*param_2 + lVar9))[1];
                  uVar12 = *(undefined8 *)(*param_2 + lVar9);
                  uVar10 = CONCAT44((int)((ulong)uVar12 >> 0x20) + (int)((ulong)uVar10 >> 0x20),
                                    (int)uVar12 + (int)uVar10);
                  uVar11 = CONCAT44((int)((ulong)uVar13 >> 0x20) + (int)((ulong)uVar11 >> 0x20),
                                    (int)uVar13 + (int)uVar11);
                  ((undefined8 *)(param_3 + lVar9))[1] = uVar11;
                  *(undefined8 *)(param_3 + lVar9) = uVar10;
                  lVar9 = lVar9 + 4;
                } while (lVar8 < param_2[7] + lVar6);
              }
            }
            else if (0 < lVar9) {
              uVar10 = 0;
              uVar11 = 0;
              lVar9 = lVar5;
              lVar8 = lVar6;
              do {
                ((undefined8 *)(param_3 + lVar9))[1] = uVar11;
                *(undefined8 *)(param_3 + lVar9) = uVar10;
                lVar8 = lVar8 + 1;
                uVar13 = ((undefined8 *)(*param_2 + lVar9))[1];
                uVar12 = *(undefined8 *)(*param_2 + lVar9);
                lVar9 = lVar9 + 4;
                uVar10 = CONCAT44((int)((ulong)uVar12 >> 0x20) + (int)((ulong)uVar10 >> 0x20),
                                  (int)uVar12 + (int)uVar10);
                uVar11 = CONCAT44((int)((ulong)uVar13 >> 0x20) + (int)((ulong)uVar11 >> 0x20),
                                  (int)uVar13 + (int)uVar11);
              } while (lVar8 < param_2[7] + lVar6);
            }
          }
          else if ((char)param_2[6] == '\0') {
            if (0 < lVar9) {
              puVar1 = (undefined8 *)(*param_2 + lVar6 * 4);
              uVar11 = puVar1[1];
              uVar10 = *puVar1;
              puVar1 = (undefined8 *)(param_3 + lVar6 * 4);
              puVar1[1] = uVar11;
              *puVar1 = uVar10;
              if (1 < param_2[7]) {
                lVar8 = 1;
                do {
                  lVar9 = (lVar6 + lVar8 * param_2[8]) * 4;
                  puVar1 = (undefined8 *)(*param_2 + lVar9);
                  uVar13 = puVar1[1];
                  uVar12 = *puVar1;
                  lVar8 = lVar8 + 1;
                  uVar10 = CONCAT44((int)((ulong)uVar12 >> 0x20) + (int)((ulong)uVar10 >> 0x20),
                                    (int)uVar12 + (int)uVar10);
                  uVar11 = CONCAT44((int)((ulong)uVar13 >> 0x20) + (int)((ulong)uVar11 >> 0x20),
                                    (int)uVar13 + (int)uVar11);
                  puVar1 = (undefined8 *)(param_3 + lVar9);
                  puVar1[1] = uVar11;
                  *puVar1 = uVar10;
                } while (lVar8 < param_2[7]);
              }
            }
          }
          else if (0 < lVar9) {
            puVar1 = (undefined8 *)(param_3 + lVar6 * 4);
            *puVar1 = 0;
            puVar1[1] = 0;
            if (1 < param_2[7]) {
              uVar10 = 0;
              uVar11 = 0;
              lVar8 = 1;
              lVar9 = lVar6;
              do {
                puVar1 = (undefined8 *)(*param_2 + lVar9 * 4);
                uVar13 = puVar1[1];
                uVar12 = *puVar1;
                lVar9 = lVar6 + lVar8 * param_2[8];
                uVar10 = CONCAT44((int)((ulong)uVar12 >> 0x20) + (int)((ulong)uVar10 >> 0x20),
                                  (int)uVar12 + (int)uVar10);
                uVar11 = CONCAT44((int)((ulong)uVar13 >> 0x20) + (int)((ulong)uVar11 >> 0x20),
                                  (int)uVar13 + (int)uVar11);
                puVar1 = (undefined8 *)(param_3 + lVar9 * 4);
                puVar1[1] = uVar11;
                *puVar1 = uVar10;
                lVar8 = lVar8 + 1;
              } while (lVar8 < param_2[7]);
            }
          }
          lVar8 = param_2[8];
          lVar5 = lVar5 + 0x10;
          lVar6 = lVar4;
          lVar9 = lVar4 + 4;
        } while (lVar4 + 4 <= lVar8);
      }
      if (lVar4 < lVar8) {
        do {
          lVar6 = param_2[7];
          lVar5 = lVar4 + lVar3;
          if (lVar8 == 1) {
            if ((char)param_2[6] == '\0') {
              if (0 < lVar6) {
                iVar7 = 0;
                lVar8 = lVar5;
                do {
                  lVar6 = lVar8 * 4;
                  lVar8 = lVar8 + 1;
                  iVar7 = *(int *)(*param_2 + lVar6) + iVar7;
                  *(int *)(param_3 + lVar6) = iVar7;
                  lVar6 = param_2[7];
                } while (lVar8 < lVar6 + lVar5);
              }
            }
            else if (0 < lVar6) {
              iVar7 = 0;
              lVar8 = lVar5;
              do {
                lVar9 = lVar8 * 4;
                *(int *)(param_3 + lVar9) = iVar7;
                lVar6 = param_2[7];
                lVar8 = lVar8 + 1;
                iVar7 = *(int *)(*param_2 + lVar9) + iVar7;
              } while (lVar8 < lVar6 + lVar5);
            }
          }
          else if ((char)param_2[6] == '\0') {
            if (0 < lVar6) {
              iVar7 = *(int *)(*param_2 + lVar5 * 4);
              *(int *)(param_3 + lVar5 * 4) = iVar7;
              lVar6 = param_2[7];
              if (1 < lVar6) {
                lVar8 = 1;
                do {
                  lVar6 = (lVar5 + lVar8 * param_2[8]) * 4;
                  lVar8 = lVar8 + 1;
                  iVar7 = *(int *)(*param_2 + lVar6) + iVar7;
                  *(int *)(param_3 + lVar6) = iVar7;
                  lVar6 = param_2[7];
                } while (lVar8 < lVar6);
              }
            }
          }
          else if (0 < lVar6) {
            *(undefined4 *)(param_3 + lVar5 * 4) = 0;
            lVar6 = param_2[7];
            if (1 < lVar6) {
              iVar7 = 0;
              lVar8 = 1;
              lVar9 = lVar5;
              do {
                iVar7 = *(int *)(*param_2 + lVar9 * 4) + iVar7;
                lVar9 = lVar5 + lVar8 * param_2[8];
                *(int *)(param_3 + lVar9 * 4) = iVar7;
                lVar6 = param_2[7];
                lVar8 = lVar8 + 1;
              } while (lVar8 < lVar6);
            }
          }
          lVar8 = param_2[8];
          lVar4 = lVar4 + 1;
        } while (lVar4 < lVar8);
      }
      else {
        lVar6 = param_2[7];
      }
      lVar3 = lVar3 + lVar6 * lVar8;
    } while (lVar3 < lVar2);
  }
  return;
}

