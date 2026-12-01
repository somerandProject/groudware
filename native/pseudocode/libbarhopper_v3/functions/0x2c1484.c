// rea decompile_all
// name: FUN_002c1484
// address: 0x2c1484
// body: available
// range: 0x2c1484-0x2c16e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c1484(undefined8 param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar12;
  undefined1 auVar10 [16];
  long lVar13;
  undefined1 auVar11 [16];
  
  lVar4 = param_2[1] * *param_2 * param_2[2];
  if (0 < lVar4) {
    lVar2 = param_2[0x16];
    lVar5 = 0;
    do {
      if (lVar2 < 2) {
        lVar6 = 0;
      }
      else {
        plVar8 = (long *)(param_3 + lVar5 * 8);
        lVar3 = 2;
        lVar7 = 0;
        do {
          lVar6 = lVar3;
          lVar3 = param_2[0x15];
          lVar7 = lVar7 + lVar5;
          if (lVar2 == 1) {
            if ((char)param_2[0x14] == '\0') {
              if (0 < lVar3) {
                lVar3 = 0;
                lVar12 = 0;
                lVar13 = 0;
                lVar2 = lVar7;
                do {
                  auVar10 = FUN_002c1b10(param_2,lVar2);
                  lVar2 = lVar2 + 1;
                  lVar12 = auVar10._0_8_ + lVar12;
                  lVar13 = auVar10._8_8_ + lVar13;
                  ((long *)((long)plVar8 + lVar3))[1] = lVar13;
                  *(long *)((long)plVar8 + lVar3) = lVar12;
                  lVar3 = lVar3 + 8;
                } while (lVar2 < param_2[0x15] + lVar7);
              }
            }
            else if (0 < lVar3) {
              lVar3 = 0;
              lVar12 = 0;
              lVar2 = lVar7;
              plVar9 = plVar8;
              do {
                plVar9[1] = lVar12;
                *plVar9 = lVar3;
                auVar10 = FUN_002c1b10(param_2,lVar2);
                lVar2 = lVar2 + 1;
                lVar3 = auVar10._0_8_ + lVar3;
                lVar12 = auVar10._8_8_ + lVar12;
                plVar9 = plVar9 + 1;
              } while (lVar2 < param_2[0x15] + lVar7);
            }
          }
          else if ((char)param_2[0x14] == '\0') {
            if (0 < lVar3) {
              auVar10 = FUN_002c1b10(param_2,lVar7);
              *(undefined1 (*) [16])(param_3 + lVar7 * 8) = auVar10;
              if (1 < param_2[0x15]) {
                lVar2 = 1;
                do {
                  lVar3 = lVar7 + lVar2 * param_2[0x16];
                  auVar11 = FUN_002c1b10(param_2,lVar3);
                  lVar2 = lVar2 + 1;
                  lVar12 = auVar11._0_8_ + auVar10._0_8_;
                  lVar13 = auVar11._8_8_ + auVar10._8_8_;
                  auVar10._8_8_ = lVar13;
                  auVar10._0_8_ = lVar12;
                  plVar9 = (long *)(param_3 + lVar3 * 8);
                  plVar9[1] = lVar13;
                  *plVar9 = lVar12;
                } while (lVar2 < param_2[0x15]);
              }
            }
          }
          else if (0 < lVar3) {
            puVar1 = (undefined8 *)(param_3 + lVar7 * 8);
            *puVar1 = 0;
            puVar1[1] = 0;
            auVar10 = FUN_002c1b10(param_2,lVar7);
            if (1 < param_2[0x15]) {
              lVar3 = 0;
              lVar12 = 0;
              lVar2 = 1;
              do {
                lVar3 = auVar10._0_8_ + lVar3;
                lVar12 = auVar10._8_8_ + lVar12;
                plVar9 = (long *)(param_3 + (lVar7 + lVar2 * param_2[0x16]) * 8);
                plVar9[1] = lVar12;
                *plVar9 = lVar3;
                auVar10 = FUN_002c1b10(param_2);
                lVar2 = lVar2 + 1;
              } while (lVar2 < param_2[0x15]);
            }
          }
          lVar2 = param_2[0x16];
          plVar8 = plVar8 + 2;
          lVar3 = lVar6 + 2;
          lVar7 = lVar6;
        } while (lVar6 + 2 <= lVar2);
      }
      for (; lVar6 < lVar2; lVar6 = lVar6 + 1) {
        FUN_002c16e4(param_2,lVar5 + lVar6,param_3);
        lVar2 = param_2[0x16];
      }
      lVar5 = lVar5 + param_2[0x15] * lVar2;
    } while (lVar5 < lVar4);
  }
  return;
}

