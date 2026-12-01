// rea decompile_all
// name: FUN_002c288c
// address: 0x2c288c
// body: available
// range: 0x2c288c-0x2c2b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c288c(undefined8 param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar3 = param_2[2] * param_2[1] * param_2[3];
  if (0 < lVar3) {
    lVar8 = param_2[8];
    lVar4 = 0;
    do {
      if (lVar8 < 2) {
        lVar5 = 0;
      }
      else {
        lVar6 = lVar4 << 3;
        lVar7 = 0;
        lVar9 = 2;
        do {
          lVar5 = lVar9;
          lVar9 = param_2[7];
          lVar7 = lVar7 + lVar4;
          if (lVar8 == 1) {
            if ((char)param_2[6] == '\0') {
              if (0 < lVar9) {
                lVar10 = 0;
                lVar11 = 0;
                lVar9 = lVar6;
                lVar8 = lVar7;
                do {
                  lVar8 = lVar8 + 1;
                  lVar10 = *(long *)(*param_2 + lVar9) + lVar10;
                  lVar11 = ((long *)(*param_2 + lVar9))[1] + lVar11;
                  ((long *)(param_3 + lVar9))[1] = lVar11;
                  *(long *)(param_3 + lVar9) = lVar10;
                  lVar9 = lVar9 + 8;
                } while (lVar8 < param_2[7] + lVar7);
              }
            }
            else if (0 < lVar9) {
              lVar10 = 0;
              lVar11 = 0;
              lVar9 = lVar6;
              lVar8 = lVar7;
              do {
                ((long *)(param_3 + lVar9))[1] = lVar11;
                *(long *)(param_3 + lVar9) = lVar10;
                lVar8 = lVar8 + 1;
                plVar2 = (long *)(*param_2 + lVar9);
                lVar9 = lVar9 + 8;
                lVar10 = *plVar2 + lVar10;
                lVar11 = plVar2[1] + lVar11;
              } while (lVar8 < param_2[7] + lVar7);
            }
          }
          else if ((char)param_2[6] == '\0') {
            if (0 < lVar9) {
              plVar2 = (long *)(*param_2 + lVar7 * 8);
              lVar9 = plVar2[1];
              lVar8 = *plVar2;
              plVar2 = (long *)(param_3 + lVar7 * 8);
              plVar2[1] = lVar9;
              *plVar2 = lVar8;
              if (1 < param_2[7]) {
                lVar10 = 1;
                do {
                  lVar11 = (lVar7 + lVar10 * param_2[8]) * 8;
                  plVar2 = (long *)(*param_2 + lVar11);
                  lVar10 = lVar10 + 1;
                  lVar8 = *plVar2 + lVar8;
                  lVar9 = plVar2[1] + lVar9;
                  plVar2 = (long *)(param_3 + lVar11);
                  plVar2[1] = lVar9;
                  *plVar2 = lVar8;
                } while (lVar10 < param_2[7]);
              }
            }
          }
          else if (0 < lVar9) {
            puVar1 = (undefined8 *)(param_3 + lVar7 * 8);
            *puVar1 = 0;
            puVar1[1] = 0;
            if (1 < param_2[7]) {
              lVar10 = 0;
              lVar11 = 0;
              lVar8 = 1;
              lVar9 = lVar7;
              do {
                plVar2 = (long *)(*param_2 + lVar9 * 8);
                lVar9 = lVar7 + lVar8 * param_2[8];
                lVar10 = *plVar2 + lVar10;
                lVar11 = plVar2[1] + lVar11;
                plVar2 = (long *)(param_3 + lVar9 * 8);
                plVar2[1] = lVar11;
                *plVar2 = lVar10;
                lVar8 = lVar8 + 1;
              } while (lVar8 < param_2[7]);
            }
          }
          lVar8 = param_2[8];
          lVar6 = lVar6 + 0x10;
          lVar7 = lVar5;
          lVar9 = lVar5 + 2;
        } while (lVar5 + 2 <= lVar8);
      }
      if (lVar5 < lVar8) {
        do {
          lVar7 = param_2[7];
          lVar6 = lVar5 + lVar4;
          if (lVar8 == 1) {
            if ((char)param_2[6] == '\0') {
              if (0 < lVar7) {
                lVar9 = 0;
                lVar8 = lVar6;
                do {
                  lVar7 = lVar8 * 8;
                  lVar8 = lVar8 + 1;
                  lVar9 = *(long *)(*param_2 + lVar7) + lVar9;
                  *(long *)(param_3 + lVar7) = lVar9;
                  lVar7 = param_2[7];
                } while (lVar8 < lVar7 + lVar6);
              }
            }
            else if (0 < lVar7) {
              lVar9 = 0;
              lVar8 = lVar6;
              do {
                lVar10 = lVar8 * 8;
                *(long *)(param_3 + lVar10) = lVar9;
                lVar7 = param_2[7];
                lVar8 = lVar8 + 1;
                lVar9 = *(long *)(*param_2 + lVar10) + lVar9;
              } while (lVar8 < lVar7 + lVar6);
            }
          }
          else if ((char)param_2[6] == '\0') {
            if (0 < lVar7) {
              lVar8 = *(long *)(*param_2 + lVar6 * 8);
              *(long *)(param_3 + lVar6 * 8) = lVar8;
              lVar7 = param_2[7];
              if (1 < lVar7) {
                lVar9 = 1;
                do {
                  lVar7 = (lVar6 + lVar9 * param_2[8]) * 8;
                  lVar9 = lVar9 + 1;
                  lVar8 = *(long *)(*param_2 + lVar7) + lVar8;
                  *(long *)(param_3 + lVar7) = lVar8;
                  lVar7 = param_2[7];
                } while (lVar9 < lVar7);
              }
            }
          }
          else if (0 < lVar7) {
            *(undefined8 *)(param_3 + lVar6 * 8) = 0;
            lVar7 = param_2[7];
            if (1 < lVar7) {
              lVar9 = 0;
              lVar8 = 1;
              lVar10 = lVar6;
              do {
                lVar9 = *(long *)(*param_2 + lVar10 * 8) + lVar9;
                lVar10 = lVar6 + lVar8 * param_2[8];
                *(long *)(param_3 + lVar10 * 8) = lVar9;
                lVar7 = param_2[7];
                lVar8 = lVar8 + 1;
              } while (lVar8 < lVar7);
            }
          }
          lVar8 = param_2[8];
          lVar5 = lVar5 + 1;
        } while (lVar5 < lVar8);
      }
      else {
        lVar7 = param_2[7];
      }
      lVar4 = lVar4 + lVar7 * lVar8;
    } while (lVar4 < lVar3);
  }
  return;
}

